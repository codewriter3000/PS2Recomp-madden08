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

// Function: FUN_00824508
// Address: 0x824508 - 0x824598
void FUN_00824508_0x824508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00824508_0x824508");
#endif

    switch (ctx->pc) {
        case 0x824520u: goto label_824520;
        case 0x824530u: goto label_824530;
        case 0x824574u: goto label_824574;
        default: break;
    }

    ctx->pc = 0x824508u;

    // 0x824508: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x824508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x82450c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x82450cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x824510: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x824510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x824514: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x824514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824518: 0xc208fda  jal         func_823F68
    ctx->pc = 0x824518u;
    SET_GPR_U32(ctx, 31, 0x824520u);
    ctx->pc = 0x82451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824518u;
    // 0x82451c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823F68u, 0x824518u, 0x824520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824520u;
label_824520:
    // 0x824520: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x824520u;
    {
        const bool branch_taken_0x824520 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x824524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824520u;
        // 0x824524: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824520) {
            ctx->pc = 0x824584u;
            goto label_824584;
        }
    }
    ctx->pc = 0x824528u;
    // 0x824528: 0xc20901a  jal         func_824068
    ctx->pc = 0x824528u;
    SET_GPR_U32(ctx, 31, 0x824530u);
    ctx->pc = 0x824068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824068u, 0x824528u, 0x824530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824530u;
label_824530:
    // 0x824530: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x824530u;
    {
        const bool branch_taken_0x824530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x824534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824530u;
        // 0x824534: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824530) {
            ctx->pc = 0x824544u;
            goto label_824544;
        }
    }
    ctx->pc = 0x824538u;
    // 0x824538: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x824538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x82453c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x82453Cu;
    {
        const bool branch_taken_0x82453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82453Cu;
        // 0x824540: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82453c) {
            ctx->pc = 0x824584u;
            goto label_824584;
        }
    }
    ctx->pc = 0x824544u;
label_824544:
    // 0x824544: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x824544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x824548: 0x26079200  addiu       $a3, $s0, -0x6E00
    ctx->pc = 0x824548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939136));
    // 0x82454c: 0xae119200  sw          $s1, -0x6E00($s0)
    ctx->pc = 0x82454cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294939136), GPR_U32(ctx, 17));
    // 0x824550: 0x24849400  addiu       $a0, $a0, -0x6C00
    ctx->pc = 0x824550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939648));
    // 0x824554: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x824554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x824558: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x824558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82455c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82455cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824560: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x824560u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x824564: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x824564u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824568: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x824568u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82456c: 0xc208794  jal         func_821E50
    ctx->pc = 0x82456Cu;
    SET_GPR_U32(ctx, 31, 0x824574u);
    ctx->pc = 0x824570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82456Cu;
    // 0x824570: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x82456Cu, 0x824574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824574u;
label_824574:
    // 0x824574: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x824574u;
    {
        const bool branch_taken_0x824574 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x824574) {
            ctx->pc = 0x824578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x824574u;
            // 0x824578: 0x8e029200  lw          $v0, -0x6E00($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294939136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x824584u;
            goto label_824584;
        }
    }
    ctx->pc = 0x82457Cu;
    // 0x82457c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x82457cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x824580: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x824580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_824584:
    // 0x824584: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x824584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x824588: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x824588u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82458c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82458cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x824590: 0x3e00008  jr          $ra
    ctx->pc = 0x824590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824590u;
        // 0x824594: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824598u;
}
