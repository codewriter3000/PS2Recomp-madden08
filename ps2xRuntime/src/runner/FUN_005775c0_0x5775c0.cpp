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

// Function: FUN_005775c0
// Address: 0x5775c0 - 0x577760
void FUN_005775c0_0x5775c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005775c0_0x5775c0");
#endif

    switch (ctx->pc) {
        case 0x577610u: goto label_577610;
        case 0x577620u: goto label_577620;
        case 0x577634u: goto label_577634;
        case 0x577644u: goto label_577644;
        case 0x57767cu: goto label_57767c;
        case 0x577688u: goto label_577688;
        case 0x5776a0u: goto label_5776a0;
        case 0x5776b8u: goto label_5776b8;
        case 0x5776d4u: goto label_5776d4;
        case 0x5776e8u: goto label_5776e8;
        case 0x5776f4u: goto label_5776f4;
        case 0x57770cu: goto label_57770c;
        case 0x577724u: goto label_577724;
        default: break;
    }

    ctx->pc = 0x5775c0u;

    // 0x5775c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5775c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5775c4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5775c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5775c8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5775c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5775cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5775ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5775d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5775d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5775d4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5775d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5775d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5775d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5775dc: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x5775dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5775e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5775e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5775e4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5775e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5775e8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5775e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5775ec: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x5775ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5775f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5775f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5775f4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x5775f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5775f8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5775f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5775fc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5775fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x577600: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x577600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x577604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x577608: 0xc1d2586  jal         func_749618
    ctx->pc = 0x577608u;
    SET_GPR_U32(ctx, 31, 0x577610u);
    ctx->pc = 0x57760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577608u;
    // 0x57760c: 0xafa90004  sw          $t1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x577608u, 0x577610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577610u;
label_577610:
    // 0x577610: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x577610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x577614: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577618: 0xc1d2586  jal         func_749618
    ctx->pc = 0x577618u;
    SET_GPR_U32(ctx, 31, 0x577620u);
    ctx->pc = 0x57761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577618u;
    // 0x57761c: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x577618u, 0x577620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577620u;
label_577620:
    // 0x577620: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x577620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x577624: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x577624u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x577628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x577628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57762c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x57762Cu;
    SET_GPR_U32(ctx, 31, 0x577634u);
    ctx->pc = 0x577630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57762Cu;
    // 0x577630: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x57762Cu, 0x577634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577634u;
label_577634:
    // 0x577634: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x577634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57763c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x57763Cu;
    SET_GPR_U32(ctx, 31, 0x577644u);
    ctx->pc = 0x577640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57763Cu;
    // 0x577640: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x57763Cu, 0x577644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577644u;
label_577644:
    // 0x577644: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x577644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x577648: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x577648u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x57764c: 0x21640  sll         $v0, $v0, 25
    ctx->pc = 0x57764cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 25));
    // 0x577650: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x577650u;
    {
        const bool branch_taken_0x577650 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x577654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577650u;
        // 0x577654: 0x21643  sra         $v0, $v0, 25 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577650) {
            ctx->pc = 0x5776DCu;
            goto label_5776dc;
        }
    }
    ctx->pc = 0x577658u;
    // 0x577658: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x577658u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x57765c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x57765cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x577660: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x577660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x577664: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x577664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x577668: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57766c: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x57766cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x577670: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x577670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x577674: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x577674u;
    SET_GPR_U32(ctx, 31, 0x57767Cu);
    ctx->pc = 0x577678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577674u;
    // 0x577678: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x577674u, 0x57767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57767Cu;
label_57767c:
    // 0x57767c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577680: 0xc1d2586  jal         func_749618
    ctx->pc = 0x577680u;
    SET_GPR_U32(ctx, 31, 0x577688u);
    ctx->pc = 0x577684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577680u;
    // 0x577684: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x577680u, 0x577688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577688u;
label_577688:
    // 0x577688: 0x2153c  dsll32      $v0, $v0, 20
    ctx->pc = 0x577688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 20));
    // 0x57768c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57768cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577690: 0x2123f  dsra32      $v0, $v0, 8
    ctx->pc = 0x577690u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 8));
    // 0x577694: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x577694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x577698: 0xc1d2586  jal         func_749618
    ctx->pc = 0x577698u;
    SET_GPR_U32(ctx, 31, 0x5776A0u);
    ctx->pc = 0x57769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577698u;
    // 0x57769c: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x577698u, 0x5776A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5776A0u;
label_5776a0:
    // 0x5776a0: 0x2153c  dsll32      $v0, $v0, 20
    ctx->pc = 0x5776a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 20));
    // 0x5776a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5776a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5776a8: 0x2123f  dsra32      $v0, $v0, 8
    ctx->pc = 0x5776a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 8));
    // 0x5776ac: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5776acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5776b0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5776B0u;
    SET_GPR_U32(ctx, 31, 0x5776B8u);
    ctx->pc = 0x5776B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5776B0u;
    // 0x5776b4: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5776B0u, 0x5776B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5776B8u;
label_5776b8:
    // 0x5776b8: 0x2153c  dsll32      $v0, $v0, 20
    ctx->pc = 0x5776b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 20));
    // 0x5776bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5776bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5776c0: 0x2123f  dsra32      $v0, $v0, 8
    ctx->pc = 0x5776c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 8));
    // 0x5776c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5776c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5776c8: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x5776c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x5776cc: 0xc1606f6  jal         func_581BD8
    ctx->pc = 0x5776CCu;
    SET_GPR_U32(ctx, 31, 0x5776D4u);
    ctx->pc = 0x5776D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5776CCu;
    // 0x5776d0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581BD8u, 0x5776CCu, 0x5776D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5776D4u;
label_5776d4:
    // 0x5776d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5776D4u;
    {
        const bool branch_taken_0x5776d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5776d4) {
            ctx->pc = 0x5776F4u;
            goto label_5776f4;
        }
    }
    ctx->pc = 0x5776DCu;
label_5776dc:
    // 0x5776dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5776dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5776e0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5776E0u;
    SET_GPR_U32(ctx, 31, 0x5776E8u);
    ctx->pc = 0x5776E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5776E0u;
    // 0x5776e4: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5776E0u, 0x5776E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5776E8u;
label_5776e8:
    // 0x5776e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5776e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5776ec: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5776ECu;
    SET_GPR_U32(ctx, 31, 0x5776F4u);
    ctx->pc = 0x5776F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5776ECu;
    // 0x5776f0: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5776ECu, 0x5776F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5776F4u;
label_5776f4:
    // 0x5776f4: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x5776f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x5776f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5776f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5776fc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5776fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577700: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577704: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x577704u;
    SET_GPR_U32(ctx, 31, 0x57770Cu);
    ctx->pc = 0x577708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577704u;
    // 0x577708: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x577704u, 0x57770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57770Cu;
label_57770c:
    // 0x57770c: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x57770cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x577710: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x577710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x577714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577718: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x577718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57771c: 0xc11f1da  jal         func_47C768
    ctx->pc = 0x57771Cu;
    SET_GPR_U32(ctx, 31, 0x577724u);
    ctx->pc = 0x577720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57771Cu;
    // 0x577720: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C768u, 0x57771Cu, 0x577724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577724u;
label_577724:
    // 0x577724: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x577724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x577728: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x577728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x57772c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x57772cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x577730: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x577730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577734: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x577734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x577738: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x577738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57773c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x57773cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x577740: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x577740u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x577744: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x577744u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x577748: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x577748u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57774c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x57774cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x577750: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x577750u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x577754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577758: 0x3e00008  jr          $ra
    ctx->pc = 0x577758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577758u;
        // 0x57775c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577760u;
}
