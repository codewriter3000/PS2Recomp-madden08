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

// Function: FUN_005bef78
// Address: 0x5bef78 - 0x5befe8
void FUN_005bef78_0x5bef78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bef78_0x5bef78");
#endif

    switch (ctx->pc) {
        case 0x5bef98u: goto label_5bef98;
        case 0x5befa0u: goto label_5befa0;
        case 0x5befc0u: goto label_5befc0;
        case 0x5befd4u: goto label_5befd4;
        default: break;
    }

    ctx->pc = 0x5bef78u;

    // 0x5bef78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bef78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bef7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bef80: 0x58600  sll         $s0, $a1, 24
    ctx->pc = 0x5bef80u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5bef84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5bef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5bef88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bef88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bef8c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5bef8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5bef90: 0xc178436  jal         func_5E10D8
    ctx->pc = 0x5BEF90u;
    SET_GPR_U32(ctx, 31, 0x5BEF98u);
    ctx->pc = 0x5BEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEF90u;
    // 0x5bef94: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10D8u, 0x5BEF90u, 0x5BEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEF98u;
label_5bef98:
    // 0x5bef98: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5BEF98u;
    SET_GPR_U32(ctx, 31, 0x5BEFA0u);
    ctx->pc = 0x5BEF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEF98u;
    // 0x5bef9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5BEF98u, 0x5BEFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEFA0u;
label_5befa0:
    // 0x5befa0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5befa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5befa4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x5befa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5befa8: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x5befa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x5befac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5befacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5befb0: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x5befb0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x5befb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5befb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5befb8: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x5BEFB8u;
    SET_GPR_U32(ctx, 31, 0x5BEFC0u);
    ctx->pc = 0x5BEFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEFB8u;
    // 0x5befbc: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x5BEFB8u, 0x5BEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEFC0u;
label_5befc0:
    // 0x5befc0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5befc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5befc4: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BEFC4u;
    {
        const bool branch_taken_0x5befc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEFC4u;
        // 0x5befc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5befc4) {
            ctx->pc = 0x5BEFD8u;
            goto label_5befd8;
        }
    }
    ctx->pc = 0x5BEFCCu;
    // 0x5befcc: 0xc1a3db0  jal         func_68F6C0
    ctx->pc = 0x5BEFCCu;
    SET_GPR_U32(ctx, 31, 0x5BEFD4u);
    ctx->pc = 0x5BEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEFCCu;
    // 0x5befd0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F6C0u, 0x5BEFCCu, 0x5BEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEFD4u;
label_5befd4:
    // 0x5befd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5befd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5befd8:
    // 0x5befd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5befd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5befdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5befdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5befe0: 0x3e00008  jr          $ra
    ctx->pc = 0x5BEFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEFE0u;
        // 0x5befe4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BEFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BEFE8u;
}
