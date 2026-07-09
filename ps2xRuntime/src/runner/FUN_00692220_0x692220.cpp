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

// Function: FUN_00692220
// Address: 0x692220 - 0x692284
void FUN_00692220_0x692220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692220_0x692220");
#endif

    switch (ctx->pc) {
        case 0x692244u: goto label_692244;
        case 0x692254u: goto label_692254;
        default: break;
    }

    ctx->pc = 0x692220u;

    // 0x692220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692224: 0x8f83b03c  lw          $v1, -0x4FC4($gp)
    ctx->pc = 0x692224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946876)));
    // 0x692228: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x692228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69222c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x69222cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x692230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692234: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x692234u;
    {
        const bool branch_taken_0x692234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x692238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692234u;
        // 0x692238: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692234) {
            ctx->pc = 0x692270u;
            goto label_692270;
        }
    }
    ctx->pc = 0x69223Cu;
    // 0x69223c: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x69223Cu;
    SET_GPR_U32(ctx, 31, 0x692244u);
    ctx->pc = 0x692240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69223Cu;
    // 0x692240: 0x8f84b040  lw          $a0, -0x4FC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x69223Cu, 0x692244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692244u;
label_692244:
    // 0x692244: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x692244u;
    {
        const bool branch_taken_0x692244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x692248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692244u;
        // 0x692248: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692244) {
            ctx->pc = 0x692264u;
            goto label_692264;
        }
    }
    ctx->pc = 0x69224Cu;
    // 0x69224c: 0xc199506  jal         func_665418
    ctx->pc = 0x69224Cu;
    SET_GPR_U32(ctx, 31, 0x692254u);
    ctx->pc = 0x692250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69224Cu;
    // 0x692250: 0x8f84b040  lw          $a0, -0x4FC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x69224Cu, 0x692254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692254u;
label_692254:
    // 0x692254: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x692254u;
    {
        const bool branch_taken_0x692254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x692258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692254u;
        // 0x692258: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692254) {
            ctx->pc = 0x692264u;
            goto label_692264;
        }
    }
    ctx->pc = 0x69225Cu;
    // 0x69225c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69225Cu;
    {
        const bool branch_taken_0x69225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69225Cu;
        // 0x692260: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69225c) {
            ctx->pc = 0x692270u;
            goto label_692270;
        }
    }
    ctx->pc = 0x692264u;
label_692264:
    // 0x692264: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x692264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x692268: 0xaf82b03c  sw          $v0, -0x4FC4($gp)
    ctx->pc = 0x692268u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946876), GPR_U32(ctx, 2));
    // 0x69226c: 0xaf83b040  sw          $v1, -0x4FC0($gp)
    ctx->pc = 0x69226cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946880), GPR_U32(ctx, 3));
label_692270:
    // 0x692270: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x692270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x692278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69227c: 0x3e00008  jr          $ra
    ctx->pc = 0x69227Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69227Cu;
        // 0x692280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69227Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692284u;
}
