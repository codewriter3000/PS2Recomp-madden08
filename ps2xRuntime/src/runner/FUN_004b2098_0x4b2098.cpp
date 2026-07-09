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

// Function: FUN_004b2098
// Address: 0x4b2098 - 0x4b2188
void FUN_004b2098_0x4b2098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2098_0x4b2098");
#endif

    switch (ctx->pc) {
        case 0x4b20c4u: goto label_4b20c4;
        case 0x4b20ccu: goto label_4b20cc;
        case 0x4b20dcu: goto label_4b20dc;
        case 0x4b214cu: goto label_4b214c;
        case 0x4b215cu: goto label_4b215c;
        case 0x4b2164u: goto label_4b2164;
        case 0x4b216cu: goto label_4b216c;
        default: break;
    }

    ctx->pc = 0x4b2098u;

    // 0x4b2098: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b2098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b209c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b209cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b20a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b20a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b20a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b20a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b20a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b20a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b20ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4b20acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b20b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b20b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4b20b4: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4B20B4u;
    {
        const bool branch_taken_0x4b20b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B20B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B20B4u;
        // 0x4b20b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b20b4) {
            ctx->pc = 0x4B2154u;
            goto label_4b2154;
        }
    }
    ctx->pc = 0x4B20BCu;
    // 0x4b20bc: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B20BCu;
    SET_GPR_U32(ctx, 31, 0x4B20C4u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B20BCu, 0x4B20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B20C4u;
label_4b20c4:
    // 0x4b20c4: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B20C4u;
    SET_GPR_U32(ctx, 31, 0x4B20CCu);
    ctx->pc = 0x4B20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B20C4u;
    // 0x4b20c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B20C4u, 0x4B20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B20CCu;
label_4b20cc:
    // 0x4b20cc: 0x27838bb0  addiu       $v1, $gp, -0x7450
    ctx->pc = 0x4b20ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937520));
    // 0x4b20d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b20d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b20d4: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B20D4u;
    SET_GPR_U32(ctx, 31, 0x4B20DCu);
    ctx->pc = 0x4B20D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B20D4u;
    // 0x4b20d8: 0x90530000  lbu         $s3, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B20D4u, 0x4B20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B20DCu;
label_4b20dc:
    // 0x4b20dc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x4b20dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b20e0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4b20e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b20e4: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b20e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b20e8: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b20e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b20ec: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B20ECu;
    {
        const bool branch_taken_0x4b20ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B20F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B20ECu;
        // 0x4b20f0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b20ec) {
            ctx->pc = 0x4B213Cu;
            goto label_4b213c;
        }
    }
    ctx->pc = 0x4B20F4u;
    // 0x4b20f4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b20f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b20f8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b20f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b20fc: 0x2442ffa0  addiu       $v0, $v0, -0x60
    ctx->pc = 0x4b20fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
    // 0x4b2100: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b2100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b2104: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b2104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b2108: 0x800008  jr          $a0
    ctx->pc = 0x4B2108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B2110u: goto label_4b2110;
            case 0x4B2124u: goto label_4b2124;
            case 0x4B213Cu: goto label_4b213c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2108u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B2110u;
label_4b2110:
    // 0x4b2110: 0x2a22000f  slti        $v0, $s1, 0xF
    ctx->pc = 0x4b2110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x4b2114: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B2114u;
    {
        const bool branch_taken_0x4b2114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2114u;
        // 0x4b2118: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2114) {
            ctx->pc = 0x4B213Cu;
            goto label_4b213c;
        }
    }
    ctx->pc = 0x4B211Cu;
    // 0x4b211c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B211Cu;
    {
        const bool branch_taken_0x4b211c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B211Cu;
        // 0x4b2120: 0x2442a0e8  addiu       $v0, $v0, -0x5F18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b211c) {
            ctx->pc = 0x4B2134u;
            goto label_4b2134;
        }
    }
    ctx->pc = 0x4B2124u;
label_4b2124:
    // 0x4b2124: 0x2a22000f  slti        $v0, $s1, 0xF
    ctx->pc = 0x4b2124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x4b2128: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B2128u;
    {
        const bool branch_taken_0x4b2128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2128u;
        // 0x4b212c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2128) {
            ctx->pc = 0x4B213Cu;
            goto label_4b213c;
        }
    }
    ctx->pc = 0x4B2130u;
    // 0x4b2130: 0x2442a0d8  addiu       $v0, $v0, -0x5F28
    ctx->pc = 0x4b2130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942936));
label_4b2134:
    // 0x4b2134: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4b2134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4b2138: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x4b2138u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4b213c:
    // 0x4b213c: 0x24a4006c  addiu       $a0, $a1, 0x6C
    ctx->pc = 0x4b213cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 108));
    // 0x4b2140: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4b2140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2144: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x4B2144u;
    SET_GPR_U32(ctx, 31, 0x4B214Cu);
    ctx->pc = 0x4B2148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2144u;
    // 0x4b2148: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x4B2144u, 0x4B214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B214Cu;
label_4b214c:
    // 0x4b214c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B214Cu;
    {
        const bool branch_taken_0x4b214c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B214Cu;
        // 0x4b2150: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b214c) {
            ctx->pc = 0x4B2170u;
            goto label_4b2170;
        }
    }
    ctx->pc = 0x4B2154u;
label_4b2154:
    // 0x4b2154: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B2154u;
    SET_GPR_U32(ctx, 31, 0x4B215Cu);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B2154u, 0x4B215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B215Cu;
label_4b215c:
    // 0x4b215c: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B215Cu;
    SET_GPR_U32(ctx, 31, 0x4B2164u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B215Cu, 0x4B2164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2164u;
label_4b2164:
    // 0x4b2164: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B2164u;
    SET_GPR_U32(ctx, 31, 0x4B216Cu);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B2164u, 0x4B216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B216Cu;
label_4b216c:
    // 0x4b216c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b216cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b2170:
    // 0x4b2170: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b2170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b2174: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b2174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2178: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b2178u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b217c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b217cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2180: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2180u;
        // 0x4b2184: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2188u;
}
