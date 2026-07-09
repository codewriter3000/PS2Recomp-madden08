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

// Function: FUN_004542f0
// Address: 0x4542f0 - 0x4543b8
void FUN_004542f0_0x4542f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004542f0_0x4542f0");
#endif

    switch (ctx->pc) {
        case 0x454394u: goto label_454394;
        case 0x4543acu: goto label_4543ac;
        default: break;
    }

    ctx->pc = 0x4542f0u;

    // 0x4542f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4542f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4542f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4542f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4542f8: 0x14a2002c  bne         $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4542F8u;
    {
        const bool branch_taken_0x4542f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4542FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542F8u;
        // 0x4542fc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4542f8) {
            ctx->pc = 0x4543ACu;
            goto label_4543ac;
        }
    }
    ctx->pc = 0x454300u;
    // 0x454300: 0x10c50008  beq         $a2, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x454300u;
    {
        const bool branch_taken_0x454300 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x454304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454300u;
        // 0x454304: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454300) {
            ctx->pc = 0x454324u;
            goto label_454324;
        }
    }
    ctx->pc = 0x454308u;
    // 0x454308: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x454308u;
    {
        const bool branch_taken_0x454308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454308u;
        // 0x45430c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454308) {
            ctx->pc = 0x454330u;
            goto label_454330;
        }
    }
    ctx->pc = 0x454310u;
    // 0x454310: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x454310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x454314: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x454314u;
    {
        const bool branch_taken_0x454314 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x454318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454314u;
        // 0x454318: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454314) {
            ctx->pc = 0x45432Cu;
            goto label_45432c;
        }
    }
    ctx->pc = 0x45431Cu;
    // 0x45431c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x45431Cu;
    {
        const bool branch_taken_0x45431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45431Cu;
        // 0x454320: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45431c) {
            ctx->pc = 0x454334u;
            goto label_454334;
        }
    }
    ctx->pc = 0x454324u;
label_454324:
    // 0x454324: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x454324u;
    {
        const bool branch_taken_0x454324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454324u;
        // 0x454328: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454324) {
            ctx->pc = 0x454330u;
            goto label_454330;
        }
    }
    ctx->pc = 0x45432Cu;
label_45432c:
    // 0x45432c: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x45432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_454330:
    // 0x454330: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x454330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_454334:
    // 0x454334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x454334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454338: 0x10e20013  beq         $a3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x454338u;
    {
        const bool branch_taken_0x454338 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x45433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454338u;
        // 0x45433c: 0x28e20002  slti        $v0, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454338) {
            ctx->pc = 0x454388u;
            goto label_454388;
        }
    }
    ctx->pc = 0x454340u;
    // 0x454340: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x454340u;
    {
        const bool branch_taken_0x454340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454340u;
        // 0x454344: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454340) {
            ctx->pc = 0x454358u;
            goto label_454358;
        }
    }
    ctx->pc = 0x454348u;
    // 0x454348: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x454348u;
    {
        const bool branch_taken_0x454348 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x45434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454348u;
        // 0x45434c: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454348) {
            ctx->pc = 0x454370u;
            goto label_454370;
        }
    }
    ctx->pc = 0x454350u;
    // 0x454350: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x454350u;
    {
        const bool branch_taken_0x454350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x454350) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454358u;
label_454358:
    // 0x454358: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x454358u;
    {
        const bool branch_taken_0x454358 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x45435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454358u;
        // 0x45435c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454358) {
            ctx->pc = 0x454378u;
            goto label_454378;
        }
    }
    ctx->pc = 0x454360u;
    // 0x454360: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x454360u;
    {
        const bool branch_taken_0x454360 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x454364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454360u;
        // 0x454364: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454360) {
            ctx->pc = 0x454380u;
            goto label_454380;
        }
    }
    ctx->pc = 0x454368u;
    // 0x454368: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x454368u;
    {
        const bool branch_taken_0x454368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x454368) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454370u;
label_454370:
    // 0x454370: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x454370u;
    {
        const bool branch_taken_0x454370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454370u;
        // 0x454374: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454370) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454378u;
label_454378:
    // 0x454378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x454378u;
    {
        const bool branch_taken_0x454378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454378u;
        // 0x45437c: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454378) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454380u;
label_454380:
    // 0x454380: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x454380u;
    {
        const bool branch_taken_0x454380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454380u;
        // 0x454384: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454380) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454388u;
label_454388:
    // 0x454388: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x454388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_45438c:
    // 0x45438c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x45438Cu;
    SET_GPR_U32(ctx, 31, 0x454394u);
    ctx->pc = 0x454390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45438Cu;
    // 0x454390: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x45438Cu, 0x454394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454394u;
label_454394:
    // 0x454394: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x454394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x454398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x454398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45439c: 0x34a50046  ori         $a1, $a1, 0x46
    ctx->pc = 0x45439cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)70);
    // 0x4543a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4543a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4543a4: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x4543A4u;
    SET_GPR_U32(ctx, 31, 0x4543ACu);
    ctx->pc = 0x4543A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4543A4u;
    // 0x4543a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x4543A4u, 0x4543ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4543ACu;
label_4543ac:
    // 0x4543ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4543acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4543b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4543B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4543B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4543B0u;
        // 0x4543b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4543B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4543B8u;
}
