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

// Function: FUN_00752260
// Address: 0x752260 - 0x752350
void FUN_00752260_0x752260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752260_0x752260");
#endif

    switch (ctx->pc) {
        case 0x752280u: goto label_752280;
        case 0x752294u: goto label_752294;
        case 0x7522a0u: goto label_7522a0;
        case 0x7522b0u: goto label_7522b0;
        case 0x7522c0u: goto label_7522c0;
        case 0x7522ccu: goto label_7522cc;
        case 0x7522d8u: goto label_7522d8;
        case 0x7522e4u: goto label_7522e4;
        case 0x7522ecu: goto label_7522ec;
        case 0x7522f4u: goto label_7522f4;
        case 0x7522fcu: goto label_7522fc;
        case 0x752304u: goto label_752304;
        case 0x752310u: goto label_752310;
        case 0x75231cu: goto label_75231c;
        case 0x752328u: goto label_752328;
        case 0x752334u: goto label_752334;
        default: break;
    }

    ctx->pc = 0x752260u;

    // 0x752260: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x752260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x752264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x752264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752268: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x752268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x75226c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x75226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x752270: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x752270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x752274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752278: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x752278u;
    SET_GPR_U32(ctx, 31, 0x752280u);
    ctx->pc = 0x75227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752278u;
    // 0x75227c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x752278u, 0x752280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752280u;
label_752280:
    // 0x752280: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x752280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x752284: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x752284u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x752288: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x752288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75228c: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x75228Cu;
    SET_GPR_U32(ctx, 31, 0x752294u);
    ctx->pc = 0x752290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75228Cu;
    // 0x752290: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x75228Cu, 0x752294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752294u;
label_752294:
    // 0x752294: 0x2652a5d8  addiu       $s2, $s2, -0x5A28
    ctx->pc = 0x752294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944216));
    // 0x752298: 0xc1eeffa  jal         func_7BBFE8
    ctx->pc = 0x752298u;
    SET_GPR_U32(ctx, 31, 0x7522A0u);
    ctx->pc = 0x75229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752298u;
    // 0x75229c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBFE8u, 0x752298u, 0x7522A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522A0u;
label_7522a0:
    // 0x7522a0: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x7522a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x7522a4: 0x2631a558  addiu       $s1, $s1, -0x5AA8
    ctx->pc = 0x7522a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944088));
    // 0x7522a8: 0xc1eeffa  jal         func_7BBFE8
    ctx->pc = 0x7522A8u;
    SET_GPR_U32(ctx, 31, 0x7522B0u);
    ctx->pc = 0x7522ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522A8u;
    // 0x7522ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBFE8u, 0x7522A8u, 0x7522B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522B0u;
label_7522b0:
    // 0x7522b0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x7522b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x7522b4: 0x2610a568  addiu       $s0, $s0, -0x5A98
    ctx->pc = 0x7522b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944104));
    // 0x7522b8: 0xc1eeffa  jal         func_7BBFE8
    ctx->pc = 0x7522B8u;
    SET_GPR_U32(ctx, 31, 0x7522C0u);
    ctx->pc = 0x7522BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522B8u;
    // 0x7522bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBFE8u, 0x7522B8u, 0x7522C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522C0u;
label_7522c0:
    // 0x7522c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7522c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7522c4: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x7522C4u;
    SET_GPR_U32(ctx, 31, 0x7522CCu);
    ctx->pc = 0x7522C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522C4u;
    // 0x7522c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x7522C4u, 0x7522CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522CCu;
label_7522cc:
    // 0x7522cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7522ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7522d0: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x7522D0u;
    SET_GPR_U32(ctx, 31, 0x7522D8u);
    ctx->pc = 0x7522D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522D0u;
    // 0x7522d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x7522D0u, 0x7522D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522D8u;
label_7522d8:
    // 0x7522d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7522d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7522dc: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x7522DCu;
    SET_GPR_U32(ctx, 31, 0x7522E4u);
    ctx->pc = 0x7522E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522DCu;
    // 0x7522e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x7522DCu, 0x7522E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522E4u;
label_7522e4:
    // 0x7522e4: 0xc1d2684  jal         func_749A10
    ctx->pc = 0x7522E4u;
    SET_GPR_U32(ctx, 31, 0x7522ECu);
    ctx->pc = 0x749A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A10u, 0x7522E4u, 0x7522ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522ECu;
label_7522ec:
    // 0x7522ec: 0xc1d390c  jal         func_74E430
    ctx->pc = 0x7522ECu;
    SET_GPR_U32(ctx, 31, 0x7522F4u);
    ctx->pc = 0x7522F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522ECu;
    // 0x7522f0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x7522ECu, 0x7522F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522F4u;
label_7522f4:
    // 0x7522f4: 0xc1d3a34  jal         func_74E8D0
    ctx->pc = 0x7522F4u;
    SET_GPR_U32(ctx, 31, 0x7522FCu);
    ctx->pc = 0x74E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8D0u, 0x7522F4u, 0x7522FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522FCu;
label_7522fc:
    // 0x7522fc: 0xc1d268e  jal         func_749A38
    ctx->pc = 0x7522FCu;
    SET_GPR_U32(ctx, 31, 0x752304u);
    ctx->pc = 0x749A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A38u, 0x7522FCu, 0x752304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752304u;
label_752304:
    // 0x752304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x752304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752308: 0xc1ef020  jal         func_7BC080
    ctx->pc = 0x752308u;
    SET_GPR_U32(ctx, 31, 0x752310u);
    ctx->pc = 0x75230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752308u;
    // 0x75230c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC080u, 0x752308u, 0x752310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752310u;
label_752310:
    // 0x752310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x752310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752314: 0xc1ef020  jal         func_7BC080
    ctx->pc = 0x752314u;
    SET_GPR_U32(ctx, 31, 0x75231Cu);
    ctx->pc = 0x752318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752314u;
    // 0x752318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC080u, 0x752314u, 0x75231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75231Cu;
label_75231c:
    // 0x75231c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75231cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752320: 0xc1ef020  jal         func_7BC080
    ctx->pc = 0x752320u;
    SET_GPR_U32(ctx, 31, 0x752328u);
    ctx->pc = 0x752324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752320u;
    // 0x752324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC080u, 0x752320u, 0x752328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752328u;
label_752328:
    // 0x752328: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x752328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x75232c: 0xc122e3c  jal         func_48B8F0
    ctx->pc = 0x75232Cu;
    SET_GPR_U32(ctx, 31, 0x752334u);
    ctx->pc = 0x752330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75232Cu;
    // 0x752330: 0x24844ab8  addiu       $a0, $a0, 0x4AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48B8F0u, 0x75232Cu, 0x752334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752334u;
label_752334:
    // 0x752334: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x752334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x752338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75233c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x75233cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x752340: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x752340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x752344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752348: 0x3e00008  jr          $ra
    ctx->pc = 0x752348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752348u;
        // 0x75234c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752350u;
}
