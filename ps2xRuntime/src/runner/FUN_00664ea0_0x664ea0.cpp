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

// Function: FUN_00664ea0
// Address: 0x664ea0 - 0x664f00
void FUN_00664ea0_0x664ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00664ea0_0x664ea0");
#endif

    switch (ctx->pc) {
        case 0x664ed0u: goto label_664ed0;
        case 0x664ee4u: goto label_664ee4;
        default: break;
    }

    ctx->pc = 0x664ea0u;

    // 0x664ea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x664ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x664ea4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x664ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ea8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x664ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x664eac: 0x3c04594a  lui         $a0, 0x594A
    ctx->pc = 0x664eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22858 << 16));
    // 0x664eb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x664eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664eb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x664eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x664eb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x664eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x664ebc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x664ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ec0: 0x34844e49  ori         $a0, $a0, 0x4E49
    ctx->pc = 0x664ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20041);
    // 0x664ec4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x664ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ec8: 0xc198cf8  jal         func_6633E0
    ctx->pc = 0x664EC8u;
    SET_GPR_U32(ctx, 31, 0x664ED0u);
    ctx->pc = 0x664ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664EC8u;
    // 0x664ecc: 0x37a70001  ori         $a3, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6633E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6633E0u, 0x664EC8u, 0x664ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664ED0u;
label_664ed0:
    // 0x664ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ed4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x664ED4u;
    {
        const bool branch_taken_0x664ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664ED4u;
        // 0x664ed8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664ed4) {
            ctx->pc = 0x664EE8u;
            goto label_664ee8;
        }
    }
    ctx->pc = 0x664EDCu;
    // 0x664edc: 0xc198de4  jal         func_663790
    ctx->pc = 0x664EDCu;
    SET_GPR_U32(ctx, 31, 0x664EE4u);
    ctx->pc = 0x664EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664EDCu;
    // 0x664ee0: 0x93a40001  lbu         $a0, 0x1($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663790u, 0x664EDCu, 0x664EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664EE4u;
label_664ee4:
    // 0x664ee4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x664ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_664ee8:
    // 0x664ee8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x664ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664eec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x664eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x664ef0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x664ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x664ef4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x664ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x664ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x664EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664EF8u;
        // 0x664efc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664F00u;
}
