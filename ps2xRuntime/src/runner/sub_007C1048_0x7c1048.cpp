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

// Function: sub_007C1048
// Address: 0x7c1048 - 0x7c1118
void sub_007C1048_0x7c1048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1048_0x7c1048");
#endif

    switch (ctx->pc) {
        case 0x7c109cu: goto label_7c109c;
        case 0x7c10a8u: goto label_7c10a8;
        case 0x7c10ccu: goto label_7c10cc;
        case 0x7c10d4u: goto label_7c10d4;
        case 0x7c10ecu: goto label_7c10ec;
        case 0x7c1104u: goto label_7c1104;
        default: break;
    }

    ctx->pc = 0x7c1048u;

    // 0x7c1048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c1048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c104c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7c104cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7c1050: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c1050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c1054: 0x34423c30  ori         $v0, $v0, 0x3C30
    ctx->pc = 0x7c1054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15408);
    // 0x7c1058: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c1058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c105c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c105cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1060: 0xaf901c4c  sw          $s0, 0x1C4C($gp)
    ctx->pc = 0x7c1060u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7244), GPR_U32(ctx, 16));
    // 0x7c1064: 0x3403fffe  ori         $v1, $zero, 0xFFFE
    ctx->pc = 0x7c1064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x7c1068: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7c1068u;
    runtime->Store32(rdram, ctx, 0x10003C30u, GPR_U32(ctx, 3));
    // 0x7c106c: 0xaf801c24  sw          $zero, 0x1C24($gp)
    ctx->pc = 0x7c106cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7204), GPR_U32(ctx, 0));
    // 0x7c1070: 0x8f821c44  lw          $v0, 0x1C44($gp)
    ctx->pc = 0x7c1070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7236)));
    // 0x7c1074: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C1074u;
    {
        const bool branch_taken_0x7c1074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1074) {
            ctx->pc = 0x7C1078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C1074u;
            // 0x7c1078: 0x8f821c2c  lw          $v0, 0x1C2C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C107Cu;
            goto label_7c107c;
        }
    }
    ctx->pc = 0x7C107Cu;
label_7c107c:
    // 0x7c107c: 0xaf821c20  sw          $v0, 0x1C20($gp)
    ctx->pc = 0x7c107cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7200), GPR_U32(ctx, 2));
    // 0x7c1080: 0x8f831c20  lw          $v1, 0x1C20($gp)
    ctx->pc = 0x7c1080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7200)));
    // 0x7c1084: 0x50600020  beql        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x7C1084u;
    {
        const bool branch_taken_0x7c1084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1084) {
            ctx->pc = 0x7C1088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C1084u;
            // 0x7c1088: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C1108u;
            goto label_7c1108;
        }
    }
    ctx->pc = 0x7C108Cu;
    // 0x7c108c: 0x40024800  mfc0        $v0, Count
    ctx->pc = 0x7c108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_count);
    // 0x7c1090: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x7c1090u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x7c1094: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7C1094u;
    SET_GPR_U32(ctx, 31, 0x7C109Cu);
    ctx->pc = 0x7C1098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1094u;
    // 0x7c1098: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7C1094u, 0x7C109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C109Cu;
label_7c109c:
    // 0x7c109c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x7c109cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7c10a0: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7C10A0u;
    SET_GPR_U32(ctx, 31, 0x7C10A8u);
    ctx->pc = 0x7C10A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C10A0u;
    // 0x7c10a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7C10A0u, 0x7C10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C10A8u;
label_7c10a8:
    // 0x7c10a8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7c10a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7c10ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7c10acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7c10b0: 0x34423010  ori         $v0, $v0, 0x3010
    ctx->pc = 0x7c10b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12304);
    // 0x7c10b4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7c10b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7c10b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7c10b8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x7c10bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7c10bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c10c0: 0x24a5ca10  addiu       $a1, $a1, -0x35F0
    ctx->pc = 0x7c10c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953488));
    // 0x7c10c4: 0xc1ecbaa  jal         func_7B2EA8
    ctx->pc = 0x7C10C4u;
    SET_GPR_U32(ctx, 31, 0x7C10CCu);
    ctx->pc = 0x7C10C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C10C4u;
    // 0x7c10c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EA8u, 0x7C10C4u, 0x7C10CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C10CCu;
label_7c10cc:
    // 0x7c10cc: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7C10CCu;
    SET_GPR_U32(ctx, 31, 0x7C10D4u);
    ctx->pc = 0x7C10D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C10CCu;
    // 0x7c10d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7C10CCu, 0x7C10D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C10D4u;
label_7c10d4:
    // 0x7c10d4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c10d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c10d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7c10d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c10dc: 0x24428598  addiu       $v0, $v0, -0x7A68
    ctx->pc = 0x7c10dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935960));
    // 0x7c10e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7c10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7c10e4: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7C10E4u;
    SET_GPR_U32(ctx, 31, 0x7C10ECu);
    ctx->pc = 0x7C10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C10E4u;
    // 0x7c10e8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7C10E4u, 0x7C10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C10ECu;
label_7c10ec:
    // 0x7c10ec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c10ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c10f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c10f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c10f4: 0x24428580  addiu       $v0, $v0, -0x7A80
    ctx->pc = 0x7c10f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935936));
    // 0x7c10f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7c10f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7c10fc: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7C10FCu;
    SET_GPR_U32(ctx, 31, 0x7C1104u);
    ctx->pc = 0x7C1100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C10FCu;
    // 0x7c1100: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7C10FCu, 0x7C1104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1104u;
label_7c1104:
    // 0x7c1104: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c1104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c1108:
    // 0x7c1108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c110c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C110Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C110Cu;
        // 0x7c1110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C110Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1114u;
    // 0x7c1114: 0x0  nop
    ctx->pc = 0x7c1114u;
    // NOP
}
