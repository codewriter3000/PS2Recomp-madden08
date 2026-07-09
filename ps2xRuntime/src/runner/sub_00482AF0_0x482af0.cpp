#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00482AF0
// Address: 0x482af0 - 0x482cf8
void sub_00482AF0_0x482af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00482AF0_0x482af0");
#endif

    switch (ctx->pc) {
        case 0x482b20u: goto label_482b20;
        case 0x482b3cu: goto label_482b3c;
        case 0x482b58u: goto label_482b58;
        case 0x482b74u: goto label_482b74;
        case 0x482b94u: goto label_482b94;
        case 0x482ba4u: goto label_482ba4;
        case 0x482bb4u: goto label_482bb4;
        case 0x482bc4u: goto label_482bc4;
        case 0x482bf0u: goto label_482bf0;
        case 0x482c10u: goto label_482c10;
        case 0x482c30u: goto label_482c30;
        case 0x482c50u: goto label_482c50;
        case 0x482c74u: goto label_482c74;
        case 0x482c94u: goto label_482c94;
        default: break;
    }

    ctx->pc = 0x482af0u;

label_482af0:
    // 0x482af0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x482af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x482af4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x482af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x482af8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x482af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x482afc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x482afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x482b00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x482b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x482b04: 0x14a2002f  bne         $a1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x482B04u;
    {
        const bool branch_taken_0x482b04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x482B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482B04u;
        // 0x482b08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482b04) {
            ctx->pc = 0x482BC4u;
            goto label_482bc4;
        }
    }
    ctx->pc = 0x482B0Cu;
    // 0x482b0c: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x482B0Cu;
    {
        const bool branch_taken_0x482b0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x482B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482B0Cu;
        // 0x482b10: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482b0c) {
            ctx->pc = 0x482B84u;
            goto label_482b84;
        }
    }
    ctx->pc = 0x482B14u;
    // 0x482b14: 0x26104198  addiu       $s0, $s0, 0x4198
    ctx->pc = 0x482b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16792));
    // 0x482b18: 0xc1eeec4  jal         func_7BBB10
    ctx->pc = 0x482B18u;
    SET_GPR_U32(ctx, 31, 0x482B20u);
    ctx->pc = 0x482B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482B18u;
    // 0x482b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB10u, 0x482B18u, 0x482B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482B20u;
label_482b20:
    // 0x482b20: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x482b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x482b24: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x482b24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x482b28: 0x263141c0  addiu       $s1, $s1, 0x41C0
    ctx->pc = 0x482b28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16832));
    // 0x482b2c: 0x24638c38  addiu       $v1, $v1, -0x73C8
    ctx->pc = 0x482b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937656));
    // 0x482b30: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x482b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x482b34: 0xc1eeec4  jal         func_7BBB10
    ctx->pc = 0x482B34u;
    SET_GPR_U32(ctx, 31, 0x482B3Cu);
    ctx->pc = 0x482B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482B34u;
    // 0x482b38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB10u, 0x482B34u, 0x482B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482B3Cu;
label_482b3c:
    // 0x482b3c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x482b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x482b40: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x482b40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x482b44: 0x265241e8  addiu       $s2, $s2, 0x41E8
    ctx->pc = 0x482b44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16872));
    // 0x482b48: 0x24638be0  addiu       $v1, $v1, -0x7420
    ctx->pc = 0x482b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937568));
    // 0x482b4c: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x482b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x482b50: 0xc1eeec4  jal         func_7BBB10
    ctx->pc = 0x482B50u;
    SET_GPR_U32(ctx, 31, 0x482B58u);
    ctx->pc = 0x482B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482B50u;
    // 0x482b54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB10u, 0x482B50u, 0x482B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482B58u;
label_482b58:
    // 0x482b58: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x482b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x482b5c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x482b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x482b60: 0x26104210  addiu       $s0, $s0, 0x4210
    ctx->pc = 0x482b60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16912));
    // 0x482b64: 0x24638b88  addiu       $v1, $v1, -0x7478
    ctx->pc = 0x482b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937480));
    // 0x482b68: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x482b68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x482b6c: 0xc1eeec4  jal         func_7BBB10
    ctx->pc = 0x482B6Cu;
    SET_GPR_U32(ctx, 31, 0x482B74u);
    ctx->pc = 0x482B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482B6Cu;
    // 0x482b70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB10u, 0x482B6Cu, 0x482B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482B74u;
label_482b74:
    // 0x482b74: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x482b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x482b78: 0x24638c90  addiu       $v1, $v1, -0x7370
    ctx->pc = 0x482b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937744));
    // 0x482b7c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x482B7Cu;
    {
        const bool branch_taken_0x482b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482B7Cu;
        // 0x482b80: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482b7c) {
            ctx->pc = 0x482BC4u;
            goto label_482bc4;
        }
    }
    ctx->pc = 0x482B84u;
label_482b84:
    // 0x482b84: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x482b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x482b88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482b8c: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482B8Cu;
    SET_GPR_U32(ctx, 31, 0x482B94u);
    ctx->pc = 0x482B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482B8Cu;
    // 0x482b90: 0x24844210  addiu       $a0, $a0, 0x4210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482B8Cu, 0x482B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482B94u;
label_482b94:
    // 0x482b94: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x482b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x482b98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482b9c: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482B9Cu;
    SET_GPR_U32(ctx, 31, 0x482BA4u);
    ctx->pc = 0x482BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482B9Cu;
    // 0x482ba0: 0x248441e8  addiu       $a0, $a0, 0x41E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482B9Cu, 0x482BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482BA4u;
label_482ba4:
    // 0x482ba4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x482ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x482ba8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482bac: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482BACu;
    SET_GPR_U32(ctx, 31, 0x482BB4u);
    ctx->pc = 0x482BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482BACu;
    // 0x482bb0: 0x248441c0  addiu       $a0, $a0, 0x41C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482BACu, 0x482BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482BB4u;
label_482bb4:
    // 0x482bb4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x482bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x482bb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482bbc: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482BBCu;
    SET_GPR_U32(ctx, 31, 0x482BC4u);
    ctx->pc = 0x482BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482BBCu;
    // 0x482bc0: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482BBCu, 0x482BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482BC4u;
label_482bc4:
    // 0x482bc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x482bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x482bc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x482bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x482bcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x482bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x482bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x482BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482BD4u;
        // 0x482bd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482BDCu;
    // 0x482bdc: 0x0  nop
    ctx->pc = 0x482bdcu;
    // NOP
    // 0x482be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482be8: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482BE8u;
    SET_GPR_U32(ctx, 31, 0x482BF0u);
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482BE8u, 0x482BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482BF0u;
label_482bf0:
    // 0x482bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x482BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482BF4u;
        // 0x482bf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482BFCu;
    // 0x482bfc: 0x0  nop
    ctx->pc = 0x482bfcu;
    // NOP
    // 0x482c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482c08: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482C08u;
    SET_GPR_U32(ctx, 31, 0x482C10u);
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482C08u, 0x482C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482C10u;
label_482c10:
    // 0x482c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482c14: 0x3e00008  jr          $ra
    ctx->pc = 0x482C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482C14u;
        // 0x482c18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482C1Cu;
    // 0x482c1c: 0x0  nop
    ctx->pc = 0x482c1cu;
    // NOP
    // 0x482c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482c28: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482C28u;
    SET_GPR_U32(ctx, 31, 0x482C30u);
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482C28u, 0x482C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482C30u;
label_482c30:
    // 0x482c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482c34: 0x3e00008  jr          $ra
    ctx->pc = 0x482C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482C34u;
        // 0x482c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482C3Cu;
    // 0x482c3c: 0x0  nop
    ctx->pc = 0x482c3cu;
    // NOP
    // 0x482c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482c48: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482C48u;
    SET_GPR_U32(ctx, 31, 0x482C50u);
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482C48u, 0x482C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482C50u;
label_482c50:
    // 0x482c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482c54: 0x3e00008  jr          $ra
    ctx->pc = 0x482C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482C54u;
        // 0x482c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482C5Cu;
    // 0x482c5c: 0x0  nop
    ctx->pc = 0x482c5cu;
    // NOP
    // 0x482c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482c64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x482c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482c6c: 0xc120abc  jal         func_482AF0
    ctx->pc = 0x482C6Cu;
    SET_GPR_U32(ctx, 31, 0x482C74u);
    ctx->pc = 0x482C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482C6Cu;
    // 0x482c70: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x482AF0u;
    goto label_482af0;
    ctx->pc = 0x482C74u;
label_482c74:
    // 0x482c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482c78: 0x3e00008  jr          $ra
    ctx->pc = 0x482C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482C78u;
        // 0x482c7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482C80u;
    // 0x482c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482c84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x482c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482c8c: 0xc120abc  jal         func_482AF0
    ctx->pc = 0x482C8Cu;
    SET_GPR_U32(ctx, 31, 0x482C94u);
    ctx->pc = 0x482C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482C8Cu;
    // 0x482c90: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x482AF0u;
    goto label_482af0;
    ctx->pc = 0x482C94u;
label_482c94:
    // 0x482c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482c98: 0x3e00008  jr          $ra
    ctx->pc = 0x482C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482C98u;
        // 0x482c9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CA0u;
    // 0x482ca0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x482ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x482ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x482CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482CA4u;
        // 0x482ca8: 0x24428d00  addiu       $v0, $v0, -0x7300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937856));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CACu;
    // 0x482cac: 0x0  nop
    ctx->pc = 0x482cacu;
    // NOP
    // 0x482cb0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x482CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482CB4u;
        // 0x482cb8: 0x24429338  addiu       $v0, $v0, -0x6CC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CBCu;
    // 0x482cbc: 0x0  nop
    ctx->pc = 0x482cbcu;
    // NOP
    // 0x482cc0: 0x278283c0  addiu       $v0, $gp, -0x7C40
    ctx->pc = 0x482cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935488));
    // 0x482cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x482CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CCCu;
    // 0x482ccc: 0x0  nop
    ctx->pc = 0x482cccu;
    // NOP
    // 0x482cd0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x482CD0u;
    {
        const bool branch_taken_0x482cd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x482CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482CD0u;
        // 0x482cd4: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482cd0) {
            ctx->pc = 0x482CE0u;
            goto label_482ce0;
        }
    }
    ctx->pc = 0x482CD8u;
    // 0x482cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x482CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482CD8u;
        // 0x482cdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CE0u;
label_482ce0:
    // 0x482ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x482CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482CE0u;
        // 0x482ce4: 0x24429348  addiu       $v0, $v0, -0x6CB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CE8u;
    // 0x482ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x482CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CF0u;
    // 0x482cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x482CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482CF0u;
        // 0x482cf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482CF8u;
}
