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

// Function: FUN_00747300
// Address: 0x747300 - 0x747348
void FUN_00747300_0x747300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747300_0x747300");
#endif

    switch (ctx->pc) {
        case 0x747300u: goto label_747300;
        case 0x747304u: goto label_747304;
        case 0x747308u: goto label_747308;
        case 0x74730cu: goto label_74730c;
        case 0x747310u: goto label_747310;
        case 0x747314u: goto label_747314;
        case 0x747318u: goto label_747318;
        case 0x74731cu: goto label_74731c;
        case 0x747320u: goto label_747320;
        case 0x747324u: goto label_747324;
        case 0x747328u: goto label_747328;
        case 0x74732cu: goto label_74732c;
        case 0x747330u: goto label_747330;
        case 0x747334u: goto label_747334;
        case 0x747338u: goto label_747338;
        case 0x74733cu: goto label_74733c;
        case 0x747340u: goto label_747340;
        case 0x747344u: goto label_747344;
        default: break;
    }

    ctx->pc = 0x747300u;

label_747300:
    // 0x747300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_747304:
    // 0x747304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747308:
    // 0x747308: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x747308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_74730c:
    // 0x74730c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x74730cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_747310:
    // 0x747310: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_747314:
    if (ctx->pc == 0x747314u) {
        ctx->pc = 0x747314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747310u;
        // 0x747314: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747318u;
        goto label_747318;
    }
    ctx->pc = 0x747310u;
    {
        const bool branch_taken_0x747310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747310) {
            ctx->pc = 0x747314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747310u;
            // 0x747314: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747334u;
            goto label_747334;
        }
    }
    ctx->pc = 0x747318u;
label_747318:
    // 0x747318: 0x8c820284  lw          $v0, 0x284($a0)
    ctx->pc = 0x747318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 644)));
label_74731c:
    // 0x74731c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_747320:
    if (ctx->pc == 0x747320u) {
        ctx->pc = 0x747320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74731Cu;
        // 0x747320: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747324u;
        goto label_747324;
    }
    ctx->pc = 0x74731Cu;
    {
        const bool branch_taken_0x74731c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74731c) {
            ctx->pc = 0x747320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74731Cu;
            // 0x747320: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747334u;
            goto label_747334;
        }
    }
    ctx->pc = 0x747324u;
label_747324:
    // 0x747324: 0x40f809  jalr        $v0
label_747328:
    if (ctx->pc == 0x747328u) {
        ctx->pc = 0x747328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747324u;
        // 0x747328: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74732Cu;
        goto label_74732c;
    }
    ctx->pc = 0x747324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x74732Cu);
        ctx->pc = 0x747328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747324u;
        // 0x747328: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747324u, 0x74732Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74732Cu;
label_74732c:
    // 0x74732c: 0x10000004  b           . + 4 + (0x4 << 2)
label_747330:
    if (ctx->pc == 0x747330u) {
        ctx->pc = 0x747330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74732Cu;
        // 0x747330: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747334u;
        goto label_747334;
    }
    ctx->pc = 0x74732Cu;
    {
        const bool branch_taken_0x74732c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74732Cu;
        // 0x747330: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74732c) {
            ctx->pc = 0x747340u;
            goto label_747340;
        }
    }
    ctx->pc = 0x747334u;
label_747334:
    // 0x747334: 0xc1d1c86  jal         func_747218
label_747338:
    if (ctx->pc == 0x747338u) {
        ctx->pc = 0x747338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747334u;
        // 0x747338: 0x24a5adf0  addiu       $a1, $a1, -0x5210 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74733Cu;
        goto label_74733c;
    }
    ctx->pc = 0x747334u;
    SET_GPR_U32(ctx, 31, 0x74733Cu);
    ctx->pc = 0x747338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747334u;
    // 0x747338: 0x24a5adf0  addiu       $a1, $a1, -0x5210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747218u, 0x747334u, 0x74733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74733Cu;
label_74733c:
    // 0x74733c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74733cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_747340:
    // 0x747340: 0x3e00008  jr          $ra
label_747344:
    if (ctx->pc == 0x747344u) {
        ctx->pc = 0x747344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747340u;
        // 0x747344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747348u;
        goto label_fallthrough_0x747340;
    }
    ctx->pc = 0x747340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747340u;
        // 0x747344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x747340:
    ctx->pc = 0x747348u;
}
