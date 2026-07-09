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

// Function: sub_004121A8
// Address: 0x4121a8 - 0x412220
void sub_004121A8_0x4121a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004121A8_0x4121a8");
#endif

    switch (ctx->pc) {
        case 0x4121c8u: goto label_4121c8;
        case 0x412204u: goto label_412204;
        case 0x41220cu: goto label_41220c;
        default: break;
    }

    ctx->pc = 0x4121a8u;

    // 0x4121a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4121a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4121ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4121acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4121b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4121b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4121b4: 0x24a54b30  addiu       $a1, $a1, 0x4B30
    ctx->pc = 0x4121b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19248));
    // 0x4121b8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x4121b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x4121bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4121bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4121c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4121C0u;
    SET_GPR_U32(ctx, 31, 0x4121C8u);
    ctx->pc = 0x4121C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4121C0u;
    // 0x4121c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4121C0u, 0x4121C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4121C8u;
label_4121c8:
    // 0x4121c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4121c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4121cc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4121CCu;
    {
        const bool branch_taken_0x4121cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4121D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4121CCu;
        // 0x4121d0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4121cc) {
            ctx->pc = 0x4121ECu;
            goto label_4121ec;
        }
    }
    ctx->pc = 0x4121D4u;
    // 0x4121d4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4121D4u;
    {
        const bool branch_taken_0x4121d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4121D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4121D4u;
        // 0x4121d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4121d4) {
            ctx->pc = 0x4121ECu;
            goto label_4121ec;
        }
    }
    ctx->pc = 0x4121DCu;
    // 0x4121dc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4121DCu;
    {
        const bool branch_taken_0x4121dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4121E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4121DCu;
        // 0x4121e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4121dc) {
            ctx->pc = 0x4121ECu;
            goto label_4121ec;
        }
    }
    ctx->pc = 0x4121E4u;
    // 0x4121e4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4121E4u;
    {
        const bool branch_taken_0x4121e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4121e4) {
            ctx->pc = 0x412204u;
            goto label_412204;
        }
    }
    ctx->pc = 0x4121ECu;
label_4121ec:
    // 0x4121ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4121ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4121f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4121f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4121f4: 0x24a54b70  addiu       $a1, $a1, 0x4B70
    ctx->pc = 0x4121f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19312));
    // 0x4121f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4121f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4121fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4121FCu;
    SET_GPR_U32(ctx, 31, 0x412204u);
    ctx->pc = 0x412200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4121FCu;
    // 0x412200: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4121FCu, 0x412204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412204u;
label_412204:
    // 0x412204: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x412204u;
    SET_GPR_U32(ctx, 31, 0x41220Cu);
    ctx->pc = 0x412208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412204u;
    // 0x412208: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x412204u, 0x41220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41220Cu;
label_41220c:
    // 0x41220c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x41220cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412210: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x412210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412214: 0x3e00008  jr          $ra
    ctx->pc = 0x412214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412214u;
        // 0x412218: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41221Cu;
    // 0x41221c: 0x0  nop
    ctx->pc = 0x41221cu;
    // NOP
}
