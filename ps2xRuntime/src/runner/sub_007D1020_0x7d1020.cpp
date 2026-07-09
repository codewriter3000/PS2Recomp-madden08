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

// Function: sub_007D1020
// Address: 0x7d1020 - 0x7d10c8
void sub_007D1020_0x7d1020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1020_0x7d1020");
#endif

    switch (ctx->pc) {
        case 0x7d1048u: goto label_7d1048;
        case 0x7d1054u: goto label_7d1054;
        case 0x7d1068u: goto label_7d1068;
        case 0x7d1084u: goto label_7d1084;
        default: break;
    }

    ctx->pc = 0x7d1020u;

    // 0x7d1020: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d1020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d1024: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d1024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d1028: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d1028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d102c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d102cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1030: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d1030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d1034: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d1034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1038: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d1038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d103c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d103cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1040: 0xc1f43f6  jal         func_7D0FD8
    ctx->pc = 0x7D1040u;
    SET_GPR_U32(ctx, 31, 0x7D1048u);
    ctx->pc = 0x7D1044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1040u;
    // 0x7d1044: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0FD8u, 0x7D1040u, 0x7D1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1048u;
label_7d1048:
    // 0x7d1048: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7d1048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7d104c: 0xc1f44b4  jal         func_7D12D0
    ctx->pc = 0x7D104Cu;
    SET_GPR_U32(ctx, 31, 0x7D1054u);
    ctx->pc = 0x7D1050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D104Cu;
    // 0x7d1050: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D12D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D12D0u, 0x7D104Cu, 0x7D1054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1054u;
label_7d1054:
    // 0x7d1054: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7d1054u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d1058: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D1058u;
    {
        const bool branch_taken_0x7d1058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1058u;
        // 0x7d105c: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1058) {
            ctx->pc = 0x7D109Cu;
            goto label_7d109c;
        }
    }
    ctx->pc = 0x7D1060u;
    // 0x7d1060: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x7d1060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x7d1064: 0x0  nop
    ctx->pc = 0x7d1064u;
    // NOP
label_7d1068:
    // 0x7d1068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d1068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d106c: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x7d106cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7d1070: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x7d1070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x7d1074: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x7d1074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x7d1078: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x7d1078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d107c: 0xc1f4432  jal         func_7D10C8
    ctx->pc = 0x7D107Cu;
    SET_GPR_U32(ctx, 31, 0x7D1084u);
    ctx->pc = 0x7D1080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D107Cu;
    // 0x7d1080: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D10C8u, 0x7D107Cu, 0x7D1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1084u;
label_7d1084:
    // 0x7d1084: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7d1084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d1088: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7d1088u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d108c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x7d108cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7d1090: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d1090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d1094: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7D1094u;
    {
        const bool branch_taken_0x7d1094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1094u;
        // 0x7d1098: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1094) {
            ctx->pc = 0x7D1068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1068;
        }
    }
    ctx->pc = 0x7D109Cu;
label_7d109c:
    // 0x7d109c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d109cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d10a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d10a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d10a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d10a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d10a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d10a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d10ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d10acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d10b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D10B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D10B0u;
        // 0x7d10b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D10B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D10B8u;
    // 0x7d10b8: 0x0  nop
    ctx->pc = 0x7d10b8u;
    // NOP
    // 0x7d10bc: 0x0  nop
    ctx->pc = 0x7d10bcu;
    // NOP
    // 0x7d10c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7d10c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7d10c4: 0x0  nop
    ctx->pc = 0x7d10c4u;
    // NOP
}
