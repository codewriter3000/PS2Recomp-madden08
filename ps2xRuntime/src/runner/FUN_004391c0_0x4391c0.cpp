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

// Function: FUN_004391c0
// Address: 0x4391c0 - 0x439260
void FUN_004391c0_0x4391c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004391c0_0x4391c0");
#endif

    switch (ctx->pc) {
        case 0x4391e0u: goto label_4391e0;
        case 0x4391fcu: goto label_4391fc;
        case 0x439214u: goto label_439214;
        case 0x439230u: goto label_439230;
        case 0x43924cu: goto label_43924c;
        default: break;
    }

    ctx->pc = 0x4391c0u;

    // 0x4391c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4391c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4391c4: 0x3c060778  lui         $a2, 0x778
    ctx->pc = 0x4391c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1912 << 16));
    // 0x4391c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4391c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4391cc: 0x240403fa  addiu       $a0, $zero, 0x3FA
    ctx->pc = 0x4391ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x4391d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4391d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4391d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4391d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4391d8: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x4391D8u;
    SET_GPR_U32(ctx, 31, 0x4391E0u);
    ctx->pc = 0x4391DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4391D8u;
    // 0x4391dc: 0x34c60030  ori         $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x4391D8u, 0x4391E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4391E0u;
label_4391e0:
    // 0x4391e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4391e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4391e4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4391E4u;
    {
        const bool branch_taken_0x4391e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4391E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4391E4u;
        // 0x4391e8: 0x3c060738  lui         $a2, 0x738 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1848 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4391e4) {
            ctx->pc = 0x439204u;
            goto label_439204;
        }
    }
    ctx->pc = 0x4391ECu;
    // 0x4391ec: 0x240403fb  addiu       $a0, $zero, 0x3FB
    ctx->pc = 0x4391ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x4391f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4391f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4391f4: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x4391F4u;
    SET_GPR_U32(ctx, 31, 0x4391FCu);
    ctx->pc = 0x4391F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4391F4u;
    // 0x4391f8: 0x34c60030  ori         $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x4391F4u, 0x4391FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4391FCu;
label_4391fc:
    // 0x4391fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4391FCu;
    {
        const bool branch_taken_0x4391fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4391FCu;
        // 0x439200: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4391fc) {
            ctx->pc = 0x439214u;
            goto label_439214;
        }
    }
    ctx->pc = 0x439204u;
label_439204:
    // 0x439204: 0x240403fb  addiu       $a0, $zero, 0x3FB
    ctx->pc = 0x439204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x439208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x439208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43920c: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x43920Cu;
    SET_GPR_U32(ctx, 31, 0x439214u);
    ctx->pc = 0x439210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43920Cu;
    // 0x439210: 0x34c60030  ori         $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x43920Cu, 0x439214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439214u;
label_439214:
    // 0x439214: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x439214u;
    {
        const bool branch_taken_0x439214 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x439218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439214u;
        // 0x439218: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439214) {
            ctx->pc = 0x439238u;
            goto label_439238;
        }
    }
    ctx->pc = 0x43921Cu;
    // 0x43921c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43921cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439220: 0x24a5b9d8  addiu       $a1, $a1, -0x4628
    ctx->pc = 0x439220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949336));
    // 0x439224: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x439224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x439228: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439228u;
    SET_GPR_U32(ctx, 31, 0x439230u);
    ctx->pc = 0x43922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439228u;
    // 0x43922c: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439228u, 0x439230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439230u;
label_439230:
    // 0x439230: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x439230u;
    {
        const bool branch_taken_0x439230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439230u;
        // 0x439234: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439230) {
            ctx->pc = 0x43924Cu;
            goto label_43924c;
        }
    }
    ctx->pc = 0x439238u;
label_439238:
    // 0x439238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43923c: 0x24a5b9d8  addiu       $a1, $a1, -0x4628
    ctx->pc = 0x43923cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949336));
    // 0x439240: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x439240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x439244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439244u;
    SET_GPR_U32(ctx, 31, 0x43924Cu);
    ctx->pc = 0x439248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439244u;
    // 0x439248: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439244u, 0x43924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43924Cu;
label_43924c:
    // 0x43924c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x43924cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x439250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439254: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x439254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439258: 0x3e00008  jr          $ra
    ctx->pc = 0x439258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439258u;
        // 0x43925c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439260u;
}
