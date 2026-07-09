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

// Function: FUN_007762f0
// Address: 0x7762f0 - 0x7766c8
void FUN_007762f0_0x7762f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007762f0_0x7762f0");
#endif

    switch (ctx->pc) {
        case 0x776338u: goto label_776338;
        case 0x776340u: goto label_776340;
        case 0x77637cu: goto label_77637c;
        case 0x776388u: goto label_776388;
        case 0x77639cu: goto label_77639c;
        case 0x7763b0u: goto label_7763b0;
        case 0x7763c8u: goto label_7763c8;
        case 0x7763d4u: goto label_7763d4;
        case 0x7763dcu: goto label_7763dc;
        case 0x7763e4u: goto label_7763e4;
        case 0x776468u: goto label_776468;
        case 0x776480u: goto label_776480;
        case 0x776498u: goto label_776498;
        case 0x7764b0u: goto label_7764b0;
        case 0x7764c4u: goto label_7764c4;
        case 0x7764ecu: goto label_7764ec;
        case 0x7764fcu: goto label_7764fc;
        case 0x776570u: goto label_776570;
        case 0x77658cu: goto label_77658c;
        case 0x7765a0u: goto label_7765a0;
        case 0x7765b8u: goto label_7765b8;
        case 0x7765d0u: goto label_7765d0;
        case 0x7765dcu: goto label_7765dc;
        case 0x7765e8u: goto label_7765e8;
        case 0x7765f8u: goto label_7765f8;
        case 0x776600u: goto label_776600;
        case 0x776608u: goto label_776608;
        case 0x776628u: goto label_776628;
        case 0x77663cu: goto label_77663c;
        case 0x776648u: goto label_776648;
        case 0x776650u: goto label_776650;
        case 0x776660u: goto label_776660;
        case 0x77666cu: goto label_77666c;
        case 0x77667cu: goto label_77667c;
        case 0x776688u: goto label_776688;
        default: break;
    }

    ctx->pc = 0x7762f0u;

    // 0x7762f0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x7762f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x7762f4: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x7762f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x7762f8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7762f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7762fc: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x7762fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x776300: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x776300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x776304: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x776304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x776308: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x776308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x77630c: 0x24848530  addiu       $a0, $a0, -0x7AD0
    ctx->pc = 0x77630cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    // 0x776310: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x776310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x776314: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x776314u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776318: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x776318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x77631c: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x77631cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    // 0x776320: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x776320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x776324: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x776324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x776328: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x776328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x77632c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x77632cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x776330: 0xc1c26f8  jal         func_709BE0
    ctx->pc = 0x776330u;
    SET_GPR_U32(ctx, 31, 0x776338u);
    ctx->pc = 0x776334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776330u;
    // 0x776334: 0xafa000f0  sw          $zero, 0xF0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BE0u, 0x776330u, 0x776338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776338u;
label_776338:
    // 0x776338: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x776338u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77633c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x77633cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_776340:
    // 0x776340: 0x27c6dc20  addiu       $a2, $fp, -0x23E0
    ctx->pc = 0x776340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294958112));
    // 0x776344: 0x2e22818  mult        $a1, $s7, $v0
    ctx->pc = 0x776344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x776348: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x776348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77634c: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x77634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x776350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x776350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x776354: 0x546400cd  bnel        $v1, $a0, . + 4 + (0xCD << 2)
    ctx->pc = 0x776354u;
    {
        const bool branch_taken_0x776354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x776354) {
            ctx->pc = 0x776358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x776354u;
            // 0x776358: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77668Cu;
            goto label_77668c;
        }
    }
    ctx->pc = 0x77635Cu;
    // 0x77635c: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x77635cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x776360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x776360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776364: 0x8c550004  lw          $s5, 0x4($v0)
    ctx->pc = 0x776364u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x776368: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x776368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x77636c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x77636cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x776370: 0x24a5e7c8  addiu       $a1, $a1, -0x1838
    ctx->pc = 0x776370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961096));
    // 0x776374: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x776374u;
    SET_GPR_U32(ctx, 31, 0x77637Cu);
    ctx->pc = 0x776378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776374u;
    // 0x776378: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x776374u, 0x77637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77637Cu;
label_77637c:
    // 0x77637c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x77637cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x776380: 0xc1b0d32  jal         func_6C34C8
    ctx->pc = 0x776380u;
    SET_GPR_U32(ctx, 31, 0x776388u);
    ctx->pc = 0x776384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776380u;
    // 0x776384: 0x2484ffad  addiu       $a0, $a0, -0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34C8u, 0x776380u, 0x776388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776388u;
label_776388:
    // 0x776388: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x776388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77638c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77638cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776390: 0x240502d7  addiu       $a1, $zero, 0x2D7
    ctx->pc = 0x776390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 727));
    // 0x776394: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x776394u;
    SET_GPR_U32(ctx, 31, 0x77639Cu);
    ctx->pc = 0x776398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776394u;
    // 0x776398: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x776394u, 0x77639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77639Cu;
label_77639c:
    // 0x77639c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x77639cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7763a0: 0x240502d8  addiu       $a1, $zero, 0x2D8
    ctx->pc = 0x7763a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
    // 0x7763a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7763a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7763a8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7763A8u;
    SET_GPR_U32(ctx, 31, 0x7763B0u);
    ctx->pc = 0x7763ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7763A8u;
    // 0x7763ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7763A8u, 0x7763B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7763B0u;
label_7763b0:
    // 0x7763b0: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x7763b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7763b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7763b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7763b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7763b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7763bc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7763bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7763c0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7763C0u;
    SET_GPR_U32(ctx, 31, 0x7763C8u);
    ctx->pc = 0x7763C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7763C0u;
    // 0x7763c4: 0x24a5ffef  addiu       $a1, $a1, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7763C0u, 0x7763C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7763C8u;
label_7763c8:
    // 0x7763c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7763c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7763cc: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7763CCu;
    SET_GPR_U32(ctx, 31, 0x7763D4u);
    ctx->pc = 0x7763D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7763CCu;
    // 0x7763d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7763CCu, 0x7763D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7763D4u;
label_7763d4:
    // 0x7763d4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7763D4u;
    SET_GPR_U32(ctx, 31, 0x7763DCu);
    ctx->pc = 0x7763D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7763D4u;
    // 0x7763d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7763D4u, 0x7763DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7763DCu;
label_7763dc:
    // 0x7763dc: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7763DCu;
    SET_GPR_U32(ctx, 31, 0x7763E4u);
    ctx->pc = 0x7763E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7763DCu;
    // 0x7763e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7763DCu, 0x7763E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7763E4u;
label_7763e4:
    // 0x7763e4: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x7763e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x7763e8: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x7763e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x7763ec: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x7763ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x7763f0: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x7763f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x7763f4: 0x27a900cc  addiu       $t1, $sp, 0xCC
    ctx->pc = 0x7763f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x7763f8: 0x27aa00d0  addiu       $t2, $sp, 0xD0
    ctx->pc = 0x7763f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x7763fc: 0x27ab00d4  addiu       $t3, $sp, 0xD4
    ctx->pc = 0x7763fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x776400: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x776400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x776404: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x776404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x776408: 0x27ac00d8  addiu       $t4, $sp, 0xD8
    ctx->pc = 0x776408u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x77640c: 0x27ad00dc  addiu       $t5, $sp, 0xDC
    ctx->pc = 0x77640cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x776410: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x776410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x776414: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x776414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x776418: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x776418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x77641c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x77641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x776420: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x776420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x776424: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x776424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x776428: 0x27a6009c  addiu       $a2, $sp, 0x9C
    ctx->pc = 0x776428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x77642c: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x77642cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x776430: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x776430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x776434: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x776434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x776438: 0x27a800a4  addiu       $t0, $sp, 0xA4
    ctx->pc = 0x776438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x77643c: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x77643cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x776440: 0x27a900a8  addiu       $t1, $sp, 0xA8
    ctx->pc = 0x776440u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x776444: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x776444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x776448: 0x27aa00ac  addiu       $t2, $sp, 0xAC
    ctx->pc = 0x776448u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x77644c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x77644cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x776450: 0x27ab00b0  addiu       $t3, $sp, 0xB0
    ctx->pc = 0x776450u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x776454: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x776454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x776458: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x776458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x77645c: 0xafb50050  sw          $s5, 0x50($sp)
    ctx->pc = 0x77645cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
    // 0x776460: 0xc1ddf6c  jal         func_777DB0
    ctx->pc = 0x776460u;
    SET_GPR_U32(ctx, 31, 0x776468u);
    ctx->pc = 0x776464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776460u;
    // 0x776464: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777DB0u, 0x776460u, 0x776468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776468u;
label_776468:
    // 0x776468: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x776468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x77646c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x77646cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x776470: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x776470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x776474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776478: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776478u;
    SET_GPR_U32(ctx, 31, 0x776480u);
    ctx->pc = 0x77647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776478u;
    // 0x77647c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776478u, 0x776480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776480u;
label_776480:
    // 0x776480: 0x27a500e4  addiu       $a1, $sp, 0xE4
    ctx->pc = 0x776480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x776484: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x776484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776488: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77648c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77648cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776490: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776490u;
    SET_GPR_U32(ctx, 31, 0x776498u);
    ctx->pc = 0x776494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776490u;
    // 0x776494: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776490u, 0x776498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776498u;
label_776498:
    // 0x776498: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x776498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x77649c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x77649cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7764a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7764a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7764a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7764a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7764a8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7764A8u;
    SET_GPR_U32(ctx, 31, 0x7764B0u);
    ctx->pc = 0x7764ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7764A8u;
    // 0x7764ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7764A8u, 0x7764B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7764B0u;
label_7764b0:
    // 0x7764b0: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x7764b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7764b4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x7764b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7764b8: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x7764b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7764bc: 0xc1b0e54  jal         func_6C3950
    ctx->pc = 0x7764BCu;
    SET_GPR_U32(ctx, 31, 0x7764C4u);
    ctx->pc = 0x7764C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7764BCu;
    // 0x7764c0: 0x8fa70094  lw          $a3, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3950u, 0x7764BCu, 0x7764C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7764C4u;
label_7764c4:
    // 0x7764c4: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x7764c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7764c8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x7764c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7764cc: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x7764ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7764d0: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x7764d0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7764d4: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x7764d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x7764d8: 0x8fa800dc  lw          $t0, 0xDC($sp)
    ctx->pc = 0x7764d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x7764dc: 0x8fa900ac  lw          $t1, 0xAC($sp)
    ctx->pc = 0x7764dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x7764e0: 0x8faa00a0  lw          $t2, 0xA0($sp)
    ctx->pc = 0x7764e0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7764e4: 0xc1b0e70  jal         func_6C39C0
    ctx->pc = 0x7764E4u;
    SET_GPR_U32(ctx, 31, 0x7764ECu);
    ctx->pc = 0x7764E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7764E4u;
    // 0x7764e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C39C0u, 0x7764E4u, 0x7764ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7764ECu;
label_7764ec:
    // 0x7764ec: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x7764ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x7764f0: 0x8fa500e8  lw          $a1, 0xE8($sp)
    ctx->pc = 0x7764f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x7764f4: 0xc1b0f42  jal         func_6C3D08
    ctx->pc = 0x7764F4u;
    SET_GPR_U32(ctx, 31, 0x7764FCu);
    ctx->pc = 0x7764F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7764F4u;
    // 0x7764f8: 0x8fa60098  lw          $a2, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3D08u, 0x7764F4u, 0x7764FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7764FCu;
label_7764fc:
    // 0x7764fc: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x7764fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x776500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x776500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x776504: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x776504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x776508: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x776508u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x77650c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x77650Cu;
    {
        const bool branch_taken_0x77650c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x776510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77650Cu;
        // 0x776510: 0x50280b  movn        $a1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77650c) {
            ctx->pc = 0x77655Cu;
            goto label_77655c;
        }
    }
    ctx->pc = 0x776514u;
    // 0x776514: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x776514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x776518: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x776518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x77651c: 0x2442e800  addiu       $v0, $v0, -0x1800
    ctx->pc = 0x77651cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961152));
    // 0x776520: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x776520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x776524: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x776524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x776528: 0x800008  jr          $a0
    ctx->pc = 0x776528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x776530u: goto label_776530;
            case 0x776548u: goto label_776548;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776528u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x776530u;
label_776530:
    // 0x776530: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x776530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x776534: 0x27c3dc20  addiu       $v1, $fp, -0x23E0
    ctx->pc = 0x776534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294958112));
    // 0x776538: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x776538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77653c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77653cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x776540: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x776540u;
    {
        const bool branch_taken_0x776540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x776544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776540u;
        // 0x776544: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776540) {
            ctx->pc = 0x77655Cu;
            goto label_77655c;
        }
    }
    ctx->pc = 0x776548u;
label_776548:
    // 0x776548: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x776548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77654c: 0x27c3dc20  addiu       $v1, $fp, -0x23E0
    ctx->pc = 0x77654cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294958112));
    // 0x776550: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x776550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x776554: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x776554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x776558: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x776558u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
label_77655c:
    // 0x77655c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77655cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x776560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776564: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x776564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x776568: 0xc1dd1fc  jal         func_7747F0
    ctx->pc = 0x776568u;
    SET_GPR_U32(ctx, 31, 0x776570u);
    ctx->pc = 0x77656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776568u;
    // 0x77656c: 0x178a00  sll         $s1, $s7, 8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7747F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7747F0u, 0x776568u, 0x776570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776570u;
label_776570:
    // 0x776570: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x776570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x776574: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x776574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x776578: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x776578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77657c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77657cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x776580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776584: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776584u;
    SET_GPR_U32(ctx, 31, 0x77658Cu);
    ctx->pc = 0x776588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776584u;
    // 0x776588: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776584u, 0x77658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77658Cu;
label_77658c:
    // 0x77658c: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x77658cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x776590: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x776590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776594: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x776594u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x776598: 0xc1b1308  jal         func_6C4C20
    ctx->pc = 0x776598u;
    SET_GPR_U32(ctx, 31, 0x7765A0u);
    ctx->pc = 0x77659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776598u;
    // 0x77659c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4C20u, 0x776598u, 0x7765A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7765A0u;
label_7765a0:
    // 0x7765a0: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x7765a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x7765a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7765a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7765a8: 0x24a5e6b8  addiu       $a1, $a1, -0x1948
    ctx->pc = 0x7765a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960824));
    // 0x7765ac: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7765acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7765b0: 0xc204e0c  jal         func_813830
    ctx->pc = 0x7765B0u;
    SET_GPR_U32(ctx, 31, 0x7765B8u);
    ctx->pc = 0x7765B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7765B0u;
    // 0x7765b4: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x7765B0u, 0x7765B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7765B8u;
label_7765b8:
    // 0x7765b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7765b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7765bc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7765bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7765c0: 0x245007b8  addiu       $s0, $v0, 0x7B8
    ctx->pc = 0x7765c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1976));
    // 0x7765c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7765c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7765c8: 0xc204e0c  jal         func_813830
    ctx->pc = 0x7765C8u;
    SET_GPR_U32(ctx, 31, 0x7765D0u);
    ctx->pc = 0x7765CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7765C8u;
    // 0x7765cc: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x7765C8u, 0x7765D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7765D0u;
label_7765d0:
    // 0x7765d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7765d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7765d4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7765D4u;
    SET_GPR_U32(ctx, 31, 0x7765DCu);
    ctx->pc = 0x7765D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7765D4u;
    // 0x7765d8: 0x240502d7  addiu       $a1, $zero, 0x2D7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 727));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7765D4u, 0x7765DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7765DCu;
label_7765dc:
    // 0x7765dc: 0x240502d8  addiu       $a1, $zero, 0x2D8
    ctx->pc = 0x7765dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
    // 0x7765e0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7765E0u;
    SET_GPR_U32(ctx, 31, 0x7765E8u);
    ctx->pc = 0x7765E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7765E0u;
    // 0x7765e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7765E0u, 0x7765E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7765E8u;
label_7765e8:
    // 0x7765e8: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x7765e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7765ec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7765ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7765f0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7765F0u;
    SET_GPR_U32(ctx, 31, 0x7765F8u);
    ctx->pc = 0x7765F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7765F0u;
    // 0x7765f4: 0x24a5ffef  addiu       $a1, $a1, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7765F0u, 0x7765F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7765F8u;
label_7765f8:
    // 0x7765f8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7765F8u;
    SET_GPR_U32(ctx, 31, 0x776600u);
    ctx->pc = 0x7765FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7765F8u;
    // 0x7765fc: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7765F8u, 0x776600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776600u;
label_776600:
    // 0x776600: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x776600u;
    SET_GPR_U32(ctx, 31, 0x776608u);
    ctx->pc = 0x776604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776600u;
    // 0x776604: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x776600u, 0x776608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776608u;
label_776608:
    // 0x776608: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x776608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x77660c: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x77660Cu;
    {
        const bool branch_taken_0x77660c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77660c) {
            ctx->pc = 0x776610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77660Cu;
            // 0x776610: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77668Cu;
            goto label_77668c;
        }
    }
    ctx->pc = 0x776614u;
    // 0x776614: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x776614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x776618: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x776618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77661c: 0xafa600f0  sw          $a2, 0xF0($sp)
    ctx->pc = 0x77661cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 6));
    // 0x776620: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x776620u;
    SET_GPR_U32(ctx, 31, 0x776628u);
    ctx->pc = 0x776624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776620u;
    // 0x776624: 0x240502d9  addiu       $a1, $zero, 0x2D9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 729));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x776620u, 0x776628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776628u;
label_776628:
    // 0x776628: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x776628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77662c: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x77662cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x776630: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x776630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x776634: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x776634u;
    SET_GPR_U32(ctx, 31, 0x77663Cu);
    ctx->pc = 0x776638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776634u;
    // 0x776638: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x776634u, 0x77663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77663Cu;
label_77663c:
    // 0x77663c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77663cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776640: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x776640u;
    SET_GPR_U32(ctx, 31, 0x776648u);
    ctx->pc = 0x776644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776640u;
    // 0x776644: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x776640u, 0x776648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776648u;
label_776648:
    // 0x776648: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x776648u;
    SET_GPR_U32(ctx, 31, 0x776650u);
    ctx->pc = 0x77664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776648u;
    // 0x77664c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x776648u, 0x776650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776650u;
label_776650:
    // 0x776650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776654: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x776654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776658: 0xc1dd1fc  jal         func_7747F0
    ctx->pc = 0x776658u;
    SET_GPR_U32(ctx, 31, 0x776660u);
    ctx->pc = 0x77665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776658u;
    // 0x77665c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7747F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7747F0u, 0x776658u, 0x776660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776660u;
label_776660:
    // 0x776660: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x776660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776664: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776664u;
    SET_GPR_U32(ctx, 31, 0x77666Cu);
    ctx->pc = 0x776668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776664u;
    // 0x776668: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776664u, 0x77666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77666Cu;
label_77666c:
    // 0x77666c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77666cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776670: 0x26052000  addiu       $a1, $s0, 0x2000
    ctx->pc = 0x776670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
    // 0x776674: 0xc204e0c  jal         func_813830
    ctx->pc = 0x776674u;
    SET_GPR_U32(ctx, 31, 0x77667Cu);
    ctx->pc = 0x776678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776674u;
    // 0x776678: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x776674u, 0x77667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77667Cu;
label_77667c:
    // 0x77667c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77667cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776680: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776680u;
    SET_GPR_U32(ctx, 31, 0x776688u);
    ctx->pc = 0x776684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776680u;
    // 0x776684: 0x240502d9  addiu       $a1, $zero, 0x2D9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 729));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776680u, 0x776688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776688u;
label_776688:
    // 0x776688: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x776688u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_77668c:
    // 0x77668c: 0x2ee20021  sltiu       $v0, $s7, 0x21
    ctx->pc = 0x77668cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x776690: 0x5440ff2b  bnel        $v0, $zero, . + 4 + (-0xD5 << 2)
    ctx->pc = 0x776690u;
    {
        const bool branch_taken_0x776690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x776690) {
            ctx->pc = 0x776694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x776690u;
            // 0x776694: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x776340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_776340;
        }
    }
    ctx->pc = 0x776698u;
    // 0x776698: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x776698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x77669c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x77669cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7766a0: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x7766a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7766a4: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x7766a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7766a8: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x7766a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7766ac: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x7766acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7766b0: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x7766b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x7766b4: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x7766b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x7766b8: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x7766b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x7766bc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x7766bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7766c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7766C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7766C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7766C0u;
        // 0x7766c4: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7766C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7766C8u;
}
