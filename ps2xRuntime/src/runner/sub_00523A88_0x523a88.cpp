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

// Function: sub_00523A88
// Address: 0x523a88 - 0x523b60
void sub_00523A88_0x523a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523A88_0x523a88");
#endif

    switch (ctx->pc) {
        case 0x523a9cu: goto label_523a9c;
        case 0x523aa4u: goto label_523aa4;
        case 0x523ac0u: goto label_523ac0;
        case 0x523ae8u: goto label_523ae8;
        case 0x523b04u: goto label_523b04;
        case 0x523b30u: goto label_523b30;
        case 0x523b4cu: goto label_523b4c;
        default: break;
    }

    ctx->pc = 0x523a88u;

    // 0x523a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x523a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x523a8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x523a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x523a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523a94: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x523A94u;
    SET_GPR_U32(ctx, 31, 0x523A9Cu);
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x523A94u, 0x523A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523A9Cu;
label_523a9c:
    // 0x523a9c: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x523A9Cu;
    SET_GPR_U32(ctx, 31, 0x523AA4u);
    ctx->pc = 0x523AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523A9Cu;
    // 0x523aa0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x523A9Cu, 0x523AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523AA4u;
label_523aa4:
    // 0x523aa4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x523aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x523aa8: 0x16030009  bne         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x523AA8u;
    {
        const bool branch_taken_0x523aa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x523aa8) {
            ctx->pc = 0x523AD0u;
            goto label_523ad0;
        }
    }
    ctx->pc = 0x523AB0u;
    // 0x523ab0: 0x14500016  bne         $v0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x523AB0u;
    {
        const bool branch_taken_0x523ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x523AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523AB0u;
        // 0x523ab4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523ab0) {
            ctx->pc = 0x523B0Cu;
            goto label_523b0c;
        }
    }
    ctx->pc = 0x523AB8u;
    // 0x523ab8: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x523AB8u;
    SET_GPR_U32(ctx, 31, 0x523AC0u);
    ctx->pc = 0x523ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523AB8u;
    // 0x523abc: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x523AB8u, 0x523AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523AC0u;
label_523ac0:
    // 0x523ac0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x523AC0u;
    {
        const bool branch_taken_0x523ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x523ac0) {
            ctx->pc = 0x523AF0u;
            goto label_523af0;
        }
    }
    ctx->pc = 0x523AC8u;
    // 0x523ac8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x523AC8u;
    {
        const bool branch_taken_0x523ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x523ac8) {
            ctx->pc = 0x523B1Cu;
            goto label_523b1c;
        }
    }
    ctx->pc = 0x523AD0u;
label_523ad0:
    // 0x523ad0: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x523AD0u;
    {
        const bool branch_taken_0x523ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x523AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523AD0u;
        // 0x523ad4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523ad0) {
            ctx->pc = 0x523B0Cu;
            goto label_523b0c;
        }
    }
    ctx->pc = 0x523AD8u;
    // 0x523ad8: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x523AD8u;
    {
        const bool branch_taken_0x523ad8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x523ad8) {
            ctx->pc = 0x523B1Cu;
            goto label_523b1c;
        }
    }
    ctx->pc = 0x523AE0u;
    // 0x523ae0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x523AE0u;
    SET_GPR_U32(ctx, 31, 0x523AE8u);
    ctx->pc = 0x523AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523AE0u;
    // 0x523ae4: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x523AE0u, 0x523AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523AE8u;
label_523ae8:
    // 0x523ae8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x523AE8u;
    {
        const bool branch_taken_0x523ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x523ae8) {
            ctx->pc = 0x523B1Cu;
            goto label_523b1c;
        }
    }
    ctx->pc = 0x523AF0u;
label_523af0:
    // 0x523af0: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x523af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x523af4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x523af4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x523af8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x523af8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x523afc: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x523AFCu;
    SET_GPR_U32(ctx, 31, 0x523B04u);
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x523AFCu, 0x523B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523B04u;
label_523b04:
    // 0x523b04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x523B04u;
    {
        const bool branch_taken_0x523b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523B04u;
        // 0x523b08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523b04) {
            ctx->pc = 0x523B50u;
            goto label_523b50;
        }
    }
    ctx->pc = 0x523B0Cu;
label_523b0c:
    // 0x523b0c: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x523B0Cu;
    {
        const bool branch_taken_0x523b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x523b0c) {
            ctx->pc = 0x523B1Cu;
            goto label_523b1c;
        }
    }
    ctx->pc = 0x523B14u;
    // 0x523b14: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x523B14u;
    {
        const bool branch_taken_0x523b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x523b14) {
            ctx->pc = 0x523B38u;
            goto label_523b38;
        }
    }
    ctx->pc = 0x523B1Cu;
label_523b1c:
    // 0x523b1c: 0x3c013fe3  lui         $at, 0x3FE3
    ctx->pc = 0x523b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16355 << 16));
    // 0x523b20: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x523b20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x523b24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x523b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x523b28: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x523B28u;
    SET_GPR_U32(ctx, 31, 0x523B30u);
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x523B28u, 0x523B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523B30u;
label_523b30:
    // 0x523b30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x523B30u;
    {
        const bool branch_taken_0x523b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523B30u;
        // 0x523b34: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523b30) {
            ctx->pc = 0x523B50u;
            goto label_523b50;
        }
    }
    ctx->pc = 0x523B38u;
label_523b38:
    // 0x523b38: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x523b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x523b3c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x523b3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x523b40: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x523b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x523b44: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x523B44u;
    SET_GPR_U32(ctx, 31, 0x523B4Cu);
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x523B44u, 0x523B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523B4Cu;
label_523b4c:
    // 0x523b4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x523b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_523b50:
    // 0x523b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523b54: 0x3e00008  jr          $ra
    ctx->pc = 0x523B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523B54u;
        // 0x523b58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523B5Cu;
    // 0x523b5c: 0x0  nop
    ctx->pc = 0x523b5cu;
    // NOP
}
