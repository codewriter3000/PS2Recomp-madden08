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

// Function: FUN_00515ea0
// Address: 0x515ea0 - 0x515f20
void FUN_00515ea0_0x515ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00515ea0_0x515ea0");
#endif

    switch (ctx->pc) {
        case 0x515edcu: goto label_515edc;
        case 0x515efcu: goto label_515efc;
        case 0x515f08u: goto label_515f08;
        default: break;
    }

    ctx->pc = 0x515ea0u;

    // 0x515ea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x515ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x515ea4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x515ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x515ea8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x515ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x515eac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x515eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515eb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x515eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x515eb4: 0x26240150  addiu       $a0, $s1, 0x150
    ctx->pc = 0x515eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x515eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x515eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x515ebc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x515ebcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515ec0: 0x9083002e  lbu         $v1, 0x2E($a0)
    ctx->pc = 0x515ec0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x515ec4: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x515EC4u;
    {
        const bool branch_taken_0x515ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x515EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515EC4u;
        // 0x515ec8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515ec4) {
            ctx->pc = 0x515ED4u;
            goto label_515ed4;
        }
    }
    ctx->pc = 0x515ECCu;
    // 0x515ecc: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x515ECCu;
    {
        const bool branch_taken_0x515ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x515ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515ECCu;
        // 0x515ed0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515ecc) {
            ctx->pc = 0x515F0Cu;
            goto label_515f0c;
        }
    }
    ctx->pc = 0x515ED4u;
label_515ed4:
    // 0x515ed4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515ED4u;
    SET_GPR_U32(ctx, 31, 0x515EDCu);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515ED4u, 0x515EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515EDCu;
label_515edc:
    // 0x515edc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x515edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515ee0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x515ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x515ee4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x515ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x515ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x515ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515eec: 0xa2120160  sb          $s2, 0x160($s0)
    ctx->pc = 0x515eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 18));
    // 0x515ef0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x515ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515ef4: 0xc139450  jal         func_4E5140
    ctx->pc = 0x515EF4u;
    SET_GPR_U32(ctx, 31, 0x515EFCu);
    ctx->pc = 0x515EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515EF4u;
    // 0x515ef8: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5140u, 0x515EF4u, 0x515EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515EFCu;
label_515efc:
    // 0x515efc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x515efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515f00: 0xc154520  jal         func_551480
    ctx->pc = 0x515F00u;
    SET_GPR_U32(ctx, 31, 0x515F08u);
    ctx->pc = 0x515F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515F00u;
    // 0x515f04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x515F00u, 0x515F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515F08u;
label_515f08:
    // 0x515f08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x515f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_515f0c:
    // 0x515f0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x515f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x515f10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x515f10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x515f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x515f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x515f18: 0x3e00008  jr          $ra
    ctx->pc = 0x515F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515F18u;
        // 0x515f1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515F20u;
}
