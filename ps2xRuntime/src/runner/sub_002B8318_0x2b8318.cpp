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

// Function: sub_002B8318
// Address: 0x2b8318 - 0x2b83d0
void sub_002B8318_0x2b8318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8318_0x2b8318");
#endif

    switch (ctx->pc) {
        case 0x2b8328u: goto label_2b8328;
        case 0x2b8344u: goto label_2b8344;
        case 0x2b8368u: goto label_2b8368;
        case 0x2b8378u: goto label_2b8378;
        case 0x2b8394u: goto label_2b8394;
        case 0x2b83a4u: goto label_2b83a4;
        case 0x2b83c0u: goto label_2b83c0;
        default: break;
    }

    ctx->pc = 0x2b8318u;

    // 0x2b8318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b831c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b831cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8320: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2B8320u;
    SET_GPR_U32(ctx, 31, 0x2B8328u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2B8320u, 0x2B8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8328u;
label_2b8328:
    // 0x2b8328: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b832c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b832cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8330: 0x24a532f0  addiu       $a1, $a1, 0x32F0
    ctx->pc = 0x2b8330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13040));
    // 0x2b8334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8338: 0x27860368  addiu       $a2, $gp, 0x368
    ctx->pc = 0x2b8338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 872));
    // 0x2b833c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B833Cu;
    SET_GPR_U32(ctx, 31, 0x2B8344u);
    ctx->pc = 0x2B8340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B833Cu;
    // 0x2b8340: 0xaf820364  sw          $v0, 0x364($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 868), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B833Cu, 0x2B8344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8344u;
label_2b8344:
    // 0x2b8344: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b8344u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b8348: 0x8f890368  lw          $t1, 0x368($gp)
    ctx->pc = 0x2b8348u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
    // 0x2b834c: 0x24c663c8  addiu       $a2, $a2, 0x63C8
    ctx->pc = 0x2b834cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25544));
    // 0x2b8350: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8354: 0x24a53b18  addiu       $a1, $a1, 0x3B18
    ctx->pc = 0x2b8354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15128));
    // 0x2b8358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b835c: 0x24c80008  addiu       $t0, $a2, 0x8
    ctx->pc = 0x2b835cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2b8360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8360u;
    SET_GPR_U32(ctx, 31, 0x2B8368u);
    ctx->pc = 0x2B8364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8360u;
    // 0x2b8364: 0x24c70004  addiu       $a3, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8360u, 0x2B8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8368u;
label_2b8368:
    // 0x2b8368: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x2b8368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x2b836c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b836cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8370: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B8370u;
    SET_GPR_U32(ctx, 31, 0x2B8378u);
    ctx->pc = 0x2B8374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8370u;
    // 0x2b8374: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B8370u, 0x2B8378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8378u;
label_2b8378:
    // 0x2b8378: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8378u;
    {
        const bool branch_taken_0x2b8378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8378u;
        // 0x2b837c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8378) {
            ctx->pc = 0x2B8394u;
            goto label_2b8394;
        }
    }
    ctx->pc = 0x2B8380u;
    // 0x2b8380: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x2b8380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x2b8384: 0xa382036c  sb          $v0, 0x36C($gp)
    ctx->pc = 0x2b8384u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 876), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b8388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b838c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B838Cu;
    SET_GPR_U32(ctx, 31, 0x2B8394u);
    ctx->pc = 0x2B8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B838Cu;
    // 0x2b8390: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B838Cu, 0x2B8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8394u;
label_2b8394:
    // 0x2b8394: 0x3c054457  lui         $a1, 0x4457
    ctx->pc = 0x2b8394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17495 << 16));
    // 0x2b8398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b839c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B839Cu;
    SET_GPR_U32(ctx, 31, 0x2B83A4u);
    ctx->pc = 0x2B83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B839Cu;
    // 0x2b83a0: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B839Cu, 0x2B83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B83A4u;
label_2b83a4:
    // 0x2b83a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B83A4u;
    {
        const bool branch_taken_0x2b83a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B83A4u;
        // 0x2b83a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b83a4) {
            ctx->pc = 0x2B83C0u;
            goto label_2b83c0;
        }
    }
    ctx->pc = 0x2B83ACu;
    // 0x2b83ac: 0x3c054457  lui         $a1, 0x4457
    ctx->pc = 0x2b83acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17495 << 16));
    // 0x2b83b0: 0xa382036d  sb          $v0, 0x36D($gp)
    ctx->pc = 0x2b83b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 877), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b83b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b83b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b83b8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B83B8u;
    SET_GPR_U32(ctx, 31, 0x2B83C0u);
    ctx->pc = 0x2B83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B83B8u;
    // 0x2b83bc: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B83B8u, 0x2B83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B83C0u;
label_2b83c0:
    // 0x2b83c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b83c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b83c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B83C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B83C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B83C4u;
        // 0x2b83c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B83C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B83CCu;
    // 0x2b83cc: 0x0  nop
    ctx->pc = 0x2b83ccu;
    // NOP
}
