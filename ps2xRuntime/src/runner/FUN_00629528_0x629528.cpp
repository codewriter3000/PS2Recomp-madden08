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

// Function: FUN_00629528
// Address: 0x629528 - 0x629df0
void FUN_00629528_0x629528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00629528_0x629528");
#endif

    switch (ctx->pc) {
        case 0x62956cu: goto label_62956c;
        case 0x629574u: goto label_629574;
        case 0x629584u: goto label_629584;
        case 0x629590u: goto label_629590;
        case 0x6295b0u: goto label_6295b0;
        case 0x6295e4u: goto label_6295e4;
        case 0x629608u: goto label_629608;
        case 0x629610u: goto label_629610;
        case 0x629628u: goto label_629628;
        case 0x6296d8u: goto label_6296d8;
        case 0x6296e0u: goto label_6296e0;
        case 0x6296f8u: goto label_6296f8;
        case 0x6297b0u: goto label_6297b0;
        case 0x6297c4u: goto label_6297c4;
        case 0x629930u: goto label_629930;
        case 0x629940u: goto label_629940;
        case 0x629968u: goto label_629968;
        case 0x629988u: goto label_629988;
        case 0x6299e0u: goto label_6299e0;
        case 0x629a20u: goto label_629a20;
        case 0x629a58u: goto label_629a58;
        case 0x629bd8u: goto label_629bd8;
        case 0x629be0u: goto label_629be0;
        case 0x629c40u: goto label_629c40;
        case 0x629d18u: goto label_629d18;
        case 0x629d24u: goto label_629d24;
        case 0x629d48u: goto label_629d48;
        case 0x629d50u: goto label_629d50;
        case 0x629d68u: goto label_629d68;
        default: break;
    }

    ctx->pc = 0x629528u;

    // 0x629528: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x629528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x62952c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x62952cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x629530: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x629530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x629534: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x629534u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x629538: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x629538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x62953c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x62953cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x629540: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x629540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x629544: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x629544u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x629548: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x629548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x62954c: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x62954cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x629550: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x629550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x629554: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x629554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x629558: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x629558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x62955c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x62955cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x629560: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x629560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x629564: 0xc18a298  jal         func_628A60
    ctx->pc = 0x629564u;
    SET_GPR_U32(ctx, 31, 0x62956Cu);
    ctx->pc = 0x629568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629564u;
    // 0x629568: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x628A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628A60u, 0x629564u, 0x62956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62956Cu;
label_62956c:
    // 0x62956c: 0xc147480  jal         func_51D200
    ctx->pc = 0x62956Cu;
    SET_GPR_U32(ctx, 31, 0x629574u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x62956Cu, 0x629574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629574u;
label_629574:
    // 0x629574: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x629574u;
    {
        const bool branch_taken_0x629574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629574u;
        // 0x629578: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629574) {
            ctx->pc = 0x62959Cu;
            goto label_62959c;
        }
    }
    ctx->pc = 0x62957Cu;
    // 0x62957c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x62957Cu;
    SET_GPR_U32(ctx, 31, 0x629584u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x62957Cu, 0x629584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629584u;
label_629584:
    // 0x629584: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629588: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x629588u;
    SET_GPR_U32(ctx, 31, 0x629590u);
    ctx->pc = 0x62958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629588u;
    // 0x62958c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x629588u, 0x629590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629590u;
label_629590:
    // 0x629590: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x629590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x629594: 0x104301a4  beq         $v0, $v1, . + 4 + (0x1A4 << 2)
    ctx->pc = 0x629594u;
    {
        const bool branch_taken_0x629594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x629598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629594u;
        // 0x629598: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629594) {
            ctx->pc = 0x629C28u;
            goto label_629c28;
        }
    }
    ctx->pc = 0x62959Cu;
label_62959c:
    // 0x62959c: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x62959cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6295a0: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6295A0u;
    {
        const bool branch_taken_0x6295a0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6295A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6295A0u;
        // 0x6295a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6295a0) {
            ctx->pc = 0x6295DCu;
            goto label_6295dc;
        }
    }
    ctx->pc = 0x6295A8u;
    // 0x6295a8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6295a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6295ac: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6295acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_6295b0:
    // 0x6295b0: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x6295b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6295b4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6295b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6295b8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6295b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6295bc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6295bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6295c0: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x6295c0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x6295c4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6295c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6295c8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6295c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6295cc: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x6295ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6295d0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6295d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6295d4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6295D4u;
    {
        const bool branch_taken_0x6295d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6295D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6295D4u;
        // 0x6295d8: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6295d4) {
            ctx->pc = 0x6295B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6295b0;
        }
    }
    ctx->pc = 0x6295DCu;
label_6295dc:
    // 0x6295dc: 0xc147480  jal         func_51D200
    ctx->pc = 0x6295DCu;
    SET_GPR_U32(ctx, 31, 0x6295E4u);
    ctx->pc = 0x6295E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6295DCu;
    // 0x6295e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6295DCu, 0x6295E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6295E4u;
label_6295e4:
    // 0x6295e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6295e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6295e8: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x6295e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6295ec: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x6295ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6295f0: 0x1860002f  blez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x6295F0u;
    {
        const bool branch_taken_0x6295f0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x6295F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6295F0u;
        // 0x6295f4: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6295f0) {
            ctx->pc = 0x6296B0u;
            goto label_6296b0;
        }
    }
    ctx->pc = 0x6295F8u;
    // 0x6295f8: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x6295f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6295fc: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6295fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x629600: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x629600u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x629604: 0x0  nop
    ctx->pc = 0x629604u;
    // NOP
label_629608:
    // 0x629608: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x629608u;
    SET_GPR_U32(ctx, 31, 0x629610u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x629608u, 0x629610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629610u;
label_629610:
    // 0x629610: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629618: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62961c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x62961cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x629620: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x629620u;
    SET_GPR_U32(ctx, 31, 0x629628u);
    ctx->pc = 0x629624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629620u;
    // 0x629624: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x629620u, 0x629628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629628u;
label_629628:
    // 0x629628: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x629628u;
    {
        const bool branch_taken_0x629628 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x62962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629628u;
        // 0x62962c: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629628) {
            ctx->pc = 0x629650u;
            goto label_629650;
        }
    }
    ctx->pc = 0x629630u;
    // 0x629630: 0x169e000b  bne         $s4, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x629630u;
    {
        const bool branch_taken_0x629630 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 30));
        if (branch_taken_0x629630) {
            ctx->pc = 0x629660u;
            goto label_629660;
        }
    }
    ctx->pc = 0x629638u;
    // 0x629638: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x629638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62963c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x62963cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629640: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x629640u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629644: 0x0  nop
    ctx->pc = 0x629644u;
    // NOP
    // 0x629648: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x629648u;
    {
        const bool branch_taken_0x629648 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x629648) {
            ctx->pc = 0x629660u;
            goto label_629660;
        }
    }
    ctx->pc = 0x629650u;
label_629650:
    // 0x629650: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629654: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x629654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x629658: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x629658u;
    {
        const bool branch_taken_0x629658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629658u;
        // 0x62965c: 0x90540000  lbu         $s4, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629658) {
            ctx->pc = 0x629690u;
            goto label_629690;
        }
    }
    ctx->pc = 0x629660u;
label_629660:
    // 0x629660: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x629660u;
    {
        const bool branch_taken_0x629660 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x629664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629660u;
        // 0x629664: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629660) {
            ctx->pc = 0x629680u;
            goto label_629680;
        }
    }
    ctx->pc = 0x629668u;
    // 0x629668: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x629668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62966c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x62966cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629670: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x629670u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629674: 0x0  nop
    ctx->pc = 0x629674u;
    // NOP
    // 0x629678: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x629678u;
    {
        const bool branch_taken_0x629678 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629678u;
        // 0x62967c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629678) {
            ctx->pc = 0x629698u;
            goto label_629698;
        }
    }
    ctx->pc = 0x629680u;
label_629680:
    // 0x629680: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629684: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x629684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x629688: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x629688u;
    {
        const bool branch_taken_0x629688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629688u;
        // 0x62968c: 0x90560000  lbu         $s6, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629688) {
            ctx->pc = 0x6296ACu;
            goto label_6296ac;
        }
    }
    ctx->pc = 0x629690u;
label_629690:
    // 0x629690: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x629690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629694: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
label_629698:
    // 0x629698: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x629698u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x62969c: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x62969cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6296a0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6296a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6296a4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x6296A4u;
    {
        const bool branch_taken_0x6296a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6296A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6296A4u;
        // 0x6296a8: 0x2579021  addu        $s2, $s2, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6296a4) {
            ctx->pc = 0x629608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629608;
        }
    }
    ctx->pc = 0x6296ACu;
label_6296ac:
    // 0x6296ac: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6296acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
label_6296b0:
    // 0x6296b0: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x6296b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6296b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6296b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6296b8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6296b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6296bc: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x6296bcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6296c0: 0x600002b  bltz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6296C0u;
    {
        const bool branch_taken_0x6296c0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6296C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6296C0u;
        // 0x6296c4: 0x101c00  sll         $v1, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6296c0) {
            ctx->pc = 0x629770u;
            goto label_629770;
        }
    }
    ctx->pc = 0x6296C8u;
    // 0x6296c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6296c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6296cc: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x6296ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6296d0: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x6296d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6296d4: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x6296d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
label_6296d8:
    // 0x6296d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6296D8u;
    SET_GPR_U32(ctx, 31, 0x6296E0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6296D8u, 0x6296E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6296E0u;
label_6296e0:
    // 0x6296e0: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6296e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6296e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6296e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6296e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6296e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6296ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6296ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6296f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6296F0u;
    SET_GPR_U32(ctx, 31, 0x6296F8u);
    ctx->pc = 0x6296F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6296F0u;
    // 0x6296f4: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6296F0u, 0x6296F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6296F8u;
label_6296f8:
    // 0x6296f8: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6296F8u;
    {
        const bool branch_taken_0x6296f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6296FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6296F8u;
        // 0x6296fc: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6296f8) {
            ctx->pc = 0x629720u;
            goto label_629720;
        }
    }
    ctx->pc = 0x629700u;
    // 0x629700: 0x167e000b  bne         $s3, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x629700u;
    {
        const bool branch_taken_0x629700 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 30));
        if (branch_taken_0x629700) {
            ctx->pc = 0x629730u;
            goto label_629730;
        }
    }
    ctx->pc = 0x629708u;
    // 0x629708: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x629708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62970c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x62970cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629710: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x629710u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629714: 0x0  nop
    ctx->pc = 0x629714u;
    // NOP
    // 0x629718: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x629718u;
    {
        const bool branch_taken_0x629718 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x629718) {
            ctx->pc = 0x629730u;
            goto label_629730;
        }
    }
    ctx->pc = 0x629720u;
label_629720:
    // 0x629720: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629724: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x629724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x629728: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x629728u;
    {
        const bool branch_taken_0x629728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629728u;
        // 0x62972c: 0x90530000  lbu         $s3, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629728) {
            ctx->pc = 0x629760u;
            goto label_629760;
        }
    }
    ctx->pc = 0x629730u;
label_629730:
    // 0x629730: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x629730u;
    {
        const bool branch_taken_0x629730 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x629734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629730u;
        // 0x629734: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629730) {
            ctx->pc = 0x629750u;
            goto label_629750;
        }
    }
    ctx->pc = 0x629738u;
    // 0x629738: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x629738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62973c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x62973cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629740: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x629740u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629744: 0x0  nop
    ctx->pc = 0x629744u;
    // NOP
    // 0x629748: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x629748u;
    {
        const bool branch_taken_0x629748 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629748u;
        // 0x62974c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629748) {
            ctx->pc = 0x629764u;
            goto label_629764;
        }
    }
    ctx->pc = 0x629750u;
label_629750:
    // 0x629750: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629754: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x629754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x629758: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x629758u;
    {
        const bool branch_taken_0x629758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629758u;
        // 0x62975c: 0x90550000  lbu         $s5, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629758) {
            ctx->pc = 0x629770u;
            goto label_629770;
        }
    }
    ctx->pc = 0x629760u;
label_629760:
    // 0x629760: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x629760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_629764:
    // 0x629764: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x629764u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x629768: 0x601ffdb  bgez        $s0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x629768u;
    {
        const bool branch_taken_0x629768 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x62976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629768u;
        // 0x62976c: 0x2579021  addu        $s2, $s2, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629768) {
            ctx->pc = 0x6296D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6296d8;
        }
    }
    ctx->pc = 0x629770u;
label_629770:
    // 0x629770: 0x122000e9  beqz        $s1, . + 4 + (0xE9 << 2)
    ctx->pc = 0x629770u;
    {
        const bool branch_taken_0x629770 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x629774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629770u;
        // 0x629774: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629770) {
            ctx->pc = 0x629B18u;
            goto label_629b18;
        }
    }
    ctx->pc = 0x629778u;
    // 0x629778: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x629778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62977c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x62977cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x629780: 0x0  nop
    ctx->pc = 0x629780u;
    // NOP
    // 0x629784: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x629784u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629788: 0x0  nop
    ctx->pc = 0x629788u;
    // NOP
    // 0x62978c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x62978Cu;
    {
        const bool branch_taken_0x62978c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x629790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62978Cu;
        // 0x629790: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62978c) {
            ctx->pc = 0x6297A0u;
            goto label_6297a0;
        }
    }
    ctx->pc = 0x629794u;
    // 0x629794: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x629794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629798: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x629798u;
    {
        const bool branch_taken_0x629798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629798u;
        // 0x62979c: 0xa0400013  sb          $zero, 0x13($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629798) {
            ctx->pc = 0x6297A8u;
            goto label_6297a8;
        }
    }
    ctx->pc = 0x6297A0u;
label_6297a0:
    // 0x6297a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6297a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6297a4: 0xa0620013  sb          $v0, 0x13($v1)
    ctx->pc = 0x6297a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 2));
label_6297a8:
    // 0x6297a8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6297A8u;
    SET_GPR_U32(ctx, 31, 0x6297B0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6297A8u, 0x6297B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6297B0u;
label_6297b0:
    // 0x6297b0: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6297b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6297b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6297b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6297b8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6297b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6297bc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6297BCu;
    SET_GPR_U32(ctx, 31, 0x6297C4u);
    ctx->pc = 0x6297C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6297BCu;
    // 0x6297c0: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6297BCu, 0x6297C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6297C4u;
label_6297c4:
    // 0x6297c4: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x6297c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6297c8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x6297c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6297cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6297ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6297d0: 0x0  nop
    ctx->pc = 0x6297d0u;
    // NOP
    // 0x6297d4: 0x45000099  bc1f        . + 4 + (0x99 << 2)
    ctx->pc = 0x6297D4u;
    {
        const bool branch_taken_0x6297d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6297D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6297D4u;
        // 0x6297d8: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6297d4) {
            ctx->pc = 0x629A3Cu;
            goto label_629a3c;
        }
    }
    ctx->pc = 0x6297DCu;
    // 0x6297dc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x6297dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6297e0: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x6297e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x6297e4: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x6297e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x6297e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6297e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6297ec: 0x0  nop
    ctx->pc = 0x6297ecu;
    // NOP
    // 0x6297f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6297f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6297f4: 0x0  nop
    ctx->pc = 0x6297f4u;
    // NOP
    // 0x6297f8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x6297F8u;
    {
        const bool branch_taken_0x6297f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6297FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6297F8u;
        // 0x6297fc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6297f8) {
            ctx->pc = 0x62984Cu;
            goto label_62984c;
        }
    }
    ctx->pc = 0x629800u;
    // 0x629800: 0x12860006  beq         $s4, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x629800u;
    {
        const bool branch_taken_0x629800 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x629804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629800u;
        // 0x629804: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629800) {
            ctx->pc = 0x62981Cu;
            goto label_62981c;
        }
    }
    ctx->pc = 0x629808u;
    // 0x629808: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x629808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x62980c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x62980cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x629810: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629818: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629818u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_62981c:
    // 0x62981c: 0x12c60006  beq         $s6, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x62981Cu;
    {
        const bool branch_taken_0x62981c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 6));
        ctx->pc = 0x629820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62981Cu;
        // 0x629820: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62981c) {
            ctx->pc = 0x629838u;
            goto label_629838;
        }
    }
    ctx->pc = 0x629824u;
    // 0x629824: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x629824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x629828: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x629828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62982c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x62982cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629830: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629834: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_629838:
    // 0x629838: 0x12a6003b  beq         $s5, $a2, . + 4 + (0x3B << 2)
    ctx->pc = 0x629838u;
    {
        const bool branch_taken_0x629838 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 6));
        ctx->pc = 0x62983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629838u;
        // 0x62983c: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629838) {
            ctx->pc = 0x629928u;
            goto label_629928;
        }
    }
    ctx->pc = 0x629840u;
    // 0x629840: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x629840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x629844: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x629844u;
    {
        const bool branch_taken_0x629844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629844u;
        // 0x629848: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629844) {
            ctx->pc = 0x62991Cu;
            goto label_62991c;
        }
    }
    ctx->pc = 0x62984Cu;
label_62984c:
    // 0x62984c: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x62984cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x629850: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x629850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x629854: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x629854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x629858: 0x0  nop
    ctx->pc = 0x629858u;
    // NOP
    // 0x62985c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62985cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629860: 0x0  nop
    ctx->pc = 0x629860u;
    // NOP
    // 0x629864: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x629864u;
    {
        const bool branch_taken_0x629864 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x629864) {
            ctx->pc = 0x629868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x629864u;
            // 0x629868: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6298B8u;
            goto label_6298b8;
        }
    }
    ctx->pc = 0x62986Cu;
    // 0x62986c: 0x12660006  beq         $s3, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x62986Cu;
    {
        const bool branch_taken_0x62986c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        ctx->pc = 0x629870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62986Cu;
        // 0x629870: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62986c) {
            ctx->pc = 0x629888u;
            goto label_629888;
        }
    }
    ctx->pc = 0x629874u;
    // 0x629874: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x629874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x629878: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x629878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62987c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x62987cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629884: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629884u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_629888:
    // 0x629888: 0x12a60006  beq         $s5, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x629888u;
    {
        const bool branch_taken_0x629888 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 6));
        ctx->pc = 0x62988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629888u;
        // 0x62988c: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629888) {
            ctx->pc = 0x6298A4u;
            goto label_6298a4;
        }
    }
    ctx->pc = 0x629890u;
    // 0x629890: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x629890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x629894: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x629894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x629898: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x62989c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x62989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6298a0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x6298a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_6298a4:
    // 0x6298a4: 0x12860020  beq         $s4, $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x6298A4u;
    {
        const bool branch_taken_0x6298a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x6298A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6298A4u;
        // 0x6298a8: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6298a4) {
            ctx->pc = 0x629928u;
            goto label_629928;
        }
    }
    ctx->pc = 0x6298ACu;
    // 0x6298ac: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x6298acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x6298b0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6298B0u;
    {
        const bool branch_taken_0x6298b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6298B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6298B0u;
        // 0x6298b4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6298b0) {
            ctx->pc = 0x62991Cu;
            goto label_62991c;
        }
    }
    ctx->pc = 0x6298B8u;
label_6298b8:
    // 0x6298b8: 0x12660006  beq         $s3, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6298B8u;
    {
        const bool branch_taken_0x6298b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        ctx->pc = 0x6298BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6298B8u;
        // 0x6298bc: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6298b8) {
            ctx->pc = 0x6298D4u;
            goto label_6298d4;
        }
    }
    ctx->pc = 0x6298C0u;
    // 0x6298c0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x6298c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x6298c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6298c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6298c8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x6298c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6298cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6298ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6298d0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x6298d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_6298d4:
    // 0x6298d4: 0x12a60006  beq         $s5, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6298D4u;
    {
        const bool branch_taken_0x6298d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 6));
        ctx->pc = 0x6298D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6298D4u;
        // 0x6298d8: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6298d4) {
            ctx->pc = 0x6298F0u;
            goto label_6298f0;
        }
    }
    ctx->pc = 0x6298DCu;
    // 0x6298dc: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x6298dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x6298e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6298e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6298e4: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x6298e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6298e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6298e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6298ec: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x6298ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_6298f0:
    // 0x6298f0: 0x12860006  beq         $s4, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6298F0u;
    {
        const bool branch_taken_0x6298f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x6298F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6298F0u;
        // 0x6298f4: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6298f0) {
            ctx->pc = 0x62990Cu;
            goto label_62990c;
        }
    }
    ctx->pc = 0x6298F8u;
    // 0x6298f8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x6298f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x6298fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6298fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x629900: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629908: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_62990c:
    // 0x62990c: 0x12c60006  beq         $s6, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x62990Cu;
    {
        const bool branch_taken_0x62990c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 6));
        ctx->pc = 0x629910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62990Cu;
        // 0x629910: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62990c) {
            ctx->pc = 0x629928u;
            goto label_629928;
        }
    }
    ctx->pc = 0x629914u;
    // 0x629914: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x629914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x629918: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x629918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_62991c:
    // 0x62991c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x62991cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629924: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629924u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_629928:
    // 0x629928: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x629928u;
    SET_GPR_U32(ctx, 31, 0x629930u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x629928u, 0x629930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629930u;
label_629930:
    // 0x629930: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x629930u;
    {
        const bool branch_taken_0x629930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629930u;
        // 0x629934: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629930) {
            ctx->pc = 0x629948u;
            goto label_629948;
        }
    }
    ctx->pc = 0x629938u;
    // 0x629938: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x629938u;
    SET_GPR_U32(ctx, 31, 0x629940u);
    ctx->pc = 0x62993Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629938u;
    // 0x62993c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x629938u, 0x629940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629940u;
label_629940:
    // 0x629940: 0x1040011e  beqz        $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x629940u;
    {
        const bool branch_taken_0x629940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x629944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629940u;
        // 0x629944: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629940) {
            ctx->pc = 0x629DBCu;
            goto label_629dbc;
        }
    }
    ctx->pc = 0x629948u;
label_629948:
    // 0x629948: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x629948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62994c: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x62994cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629950: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x629950u;
    {
        const bool branch_taken_0x629950 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x629954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629950u;
        // 0x629954: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629950) {
            ctx->pc = 0x6299BCu;
            goto label_6299bc;
        }
    }
    ctx->pc = 0x629958u;
    // 0x629958: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x629958u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x62995c: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x62995cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x629960: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x629960u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x629964: 0x0  nop
    ctx->pc = 0x629964u;
    // NOP
label_629968:
    // 0x629968: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x62996c: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x62996cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x629970: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x629970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x629974: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x629974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x629978: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x629978u;
    {
        const bool branch_taken_0x629978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629978u;
        // 0x62997c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629978) {
            ctx->pc = 0x6299A0u;
            goto label_6299a0;
        }
    }
    ctx->pc = 0x629980u;
    // 0x629980: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x629980u;
    SET_GPR_U32(ctx, 31, 0x629988u);
    ctx->pc = 0x629984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629980u;
    // 0x629984: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x629980u, 0x629988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629988u;
label_629988:
    // 0x629988: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x629988u;
    {
        const bool branch_taken_0x629988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629988u;
        // 0x62998c: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629988) {
            ctx->pc = 0x62999Cu;
            goto label_62999c;
        }
    }
    ctx->pc = 0x629990u;
    // 0x629990: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629994: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x629994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x629998: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x629998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_62999c:
    // 0x62999c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x62999cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6299a0:
    // 0x6299a0: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6299a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6299a4: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x6299a4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6299a8: 0x2539021  addu        $s2, $s2, $s3
    ctx->pc = 0x6299a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x6299ac: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x6299acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6299b0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6299b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6299b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6299B4u;
    {
        const bool branch_taken_0x6299b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6299B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6299B4u;
        // 0x6299b8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6299b4) {
            ctx->pc = 0x629968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629968;
        }
    }
    ctx->pc = 0x6299BCu;
label_6299bc:
    // 0x6299bc: 0x94820010  lhu         $v0, 0x10($a0)
    ctx->pc = 0x6299bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6299c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6299c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6299c4: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x6299c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6299c8: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x6299c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x6299cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6299ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6299d0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6299d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6299d4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x6299d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6299d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6299D8u;
    {
        const bool branch_taken_0x6299d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6299DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6299D8u;
        // 0x6299dc: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6299d8) {
            ctx->pc = 0x6299E8u;
            goto label_6299e8;
        }
    }
    ctx->pc = 0x6299E0u;
label_6299e0:
    // 0x6299e0: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x6299e0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6299e4: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x6299e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_6299e8:
    // 0x6299e8: 0x60000f4  bltz        $s0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x6299E8u;
    {
        const bool branch_taken_0x6299e8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6299ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6299E8u;
        // 0x6299ec: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6299e8) {
            ctx->pc = 0x629DBCu;
            goto label_629dbc;
        }
    }
    ctx->pc = 0x6299F0u;
    // 0x6299f0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x6299f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6299f4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x6299f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6299f8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x6299f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6299fc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6299fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629a00: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x629a00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x629a04: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x629a04u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x629a08: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x629a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x629a0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629a10: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x629A10u;
    {
        const bool branch_taken_0x629a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629A10u;
        // 0x629a14: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629a10) {
            ctx->pc = 0x6299E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6299e0;
        }
    }
    ctx->pc = 0x629A18u;
    // 0x629a18: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x629A18u;
    SET_GPR_U32(ctx, 31, 0x629A20u);
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x629A18u, 0x629A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629A20u;
label_629a20:
    // 0x629a20: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x629A20u;
    {
        const bool branch_taken_0x629a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629A20u;
        // 0x629a24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629a20) {
            ctx->pc = 0x6299E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6299e0;
        }
    }
    ctx->pc = 0x629A28u;
    // 0x629a28: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629a2c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629a30: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x629a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x629a34: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x629A34u;
    {
        const bool branch_taken_0x629a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629A34u;
        // 0x629a38: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629a34) {
            ctx->pc = 0x629DBCu;
            goto label_629dbc;
        }
    }
    ctx->pc = 0x629A3Cu;
label_629a3c:
    // 0x629a3c: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629a3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629a40: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x629A40u;
    {
        const bool branch_taken_0x629a40 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x629A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629A40u;
        // 0x629a44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629a40) {
            ctx->pc = 0x629A84u;
            goto label_629a84;
        }
    }
    ctx->pc = 0x629A48u;
    // 0x629a48: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x629a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x629a4c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x629a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x629a50: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x629a50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x629a54: 0x0  nop
    ctx->pc = 0x629a54u;
    // NOP
label_629a58:
    // 0x629a58: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x629a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629a5c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x629a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x629a60: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x629a60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629a64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x629a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x629a68: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x629a68u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x629a6c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x629a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x629a70: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629a74: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629a74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629a78: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x629a78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x629a7c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x629A7Cu;
    {
        const bool branch_taken_0x629a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629A7Cu;
        // 0x629a80: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629a7c) {
            ctx->pc = 0x629A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629a58;
        }
    }
    ctx->pc = 0x629A84u;
label_629a84:
    // 0x629a84: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629a88: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x629a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x629a8c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x629a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x629a90: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629a94: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x629a94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x629a98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629a98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629a9c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629aa0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x629aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x629aa4: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629aa8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629aac: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629aacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629ab0: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x629ab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x629ab4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629ab8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629abc: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x629abcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x629ac0: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629ac4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629ac8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629acc: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x629accu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629ad0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629ad4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629ad8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x629ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x629adc: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629ae0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629ae4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629ae8: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x629ae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x629aec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629af0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629af4: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x629af4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x629af8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629afc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629b00: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629b04: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x629b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x629b08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629b0c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629b10: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x629B10u;
    {
        const bool branch_taken_0x629b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B10u;
        // 0x629b14: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b10) {
            ctx->pc = 0x629DBCu;
            goto label_629dbc;
        }
    }
    ctx->pc = 0x629B18u;
label_629b18:
    // 0x629b18: 0x90620013  lbu         $v0, 0x13($v1)
    ctx->pc = 0x629b18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x629b1c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x629B1Cu;
    {
        const bool branch_taken_0x629b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B1Cu;
        // 0x629b20: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b1c) {
            ctx->pc = 0x629B68u;
            goto label_629b68;
        }
    }
    ctx->pc = 0x629B24u;
    // 0x629b24: 0x12860005  beq         $s4, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x629B24u;
    {
        const bool branch_taken_0x629b24 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x629B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B24u;
        // 0x629b28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b24) {
            ctx->pc = 0x629B3Cu;
            goto label_629b3c;
        }
    }
    ctx->pc = 0x629B2Cu;
    // 0x629b2c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629b30: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x629b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x629b34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x629b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x629b38: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x629b38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_629b3c:
    // 0x629b3c: 0x12c60006  beq         $s6, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x629B3Cu;
    {
        const bool branch_taken_0x629b3c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 6));
        ctx->pc = 0x629B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B3Cu;
        // 0x629b40: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b3c) {
            ctx->pc = 0x629B58u;
            goto label_629b58;
        }
    }
    ctx->pc = 0x629B44u;
    // 0x629b44: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x629b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x629b48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x629b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x629b4c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629b50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629b54: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629b54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_629b58:
    // 0x629b58: 0x12660017  beq         $s3, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x629B58u;
    {
        const bool branch_taken_0x629b58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        ctx->pc = 0x629B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B58u;
        // 0x629b5c: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b58) {
            ctx->pc = 0x629BB8u;
            goto label_629bb8;
        }
    }
    ctx->pc = 0x629B60u;
    // 0x629b60: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x629B60u;
    {
        const bool branch_taken_0x629b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B60u;
        // 0x629b64: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b60) {
            ctx->pc = 0x629BA8u;
            goto label_629ba8;
        }
    }
    ctx->pc = 0x629B68u;
label_629b68:
    // 0x629b68: 0x12660005  beq         $s3, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x629B68u;
    {
        const bool branch_taken_0x629b68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        ctx->pc = 0x629B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B68u;
        // 0x629b6c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b68) {
            ctx->pc = 0x629B80u;
            goto label_629b80;
        }
    }
    ctx->pc = 0x629B70u;
    // 0x629b70: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629b74: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x629b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x629b78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x629b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x629b7c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x629b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_629b80:
    // 0x629b80: 0x12a60006  beq         $s5, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x629B80u;
    {
        const bool branch_taken_0x629b80 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 6));
        ctx->pc = 0x629B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B80u;
        // 0x629b84: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b80) {
            ctx->pc = 0x629B9Cu;
            goto label_629b9c;
        }
    }
    ctx->pc = 0x629B88u;
    // 0x629b88: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x629b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x629b8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x629b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x629b90: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629b94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629b98: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629b98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_629b9c:
    // 0x629b9c: 0x12860006  beq         $s4, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x629B9Cu;
    {
        const bool branch_taken_0x629b9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x629BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629B9Cu;
        // 0x629ba0: 0x8f849cec  lw          $a0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629b9c) {
            ctx->pc = 0x629BB8u;
            goto label_629bb8;
        }
    }
    ctx->pc = 0x629BA4u;
    // 0x629ba4: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x629ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_629ba8:
    // 0x629ba8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x629ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x629bac: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629bb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629bb4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x629bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_629bb8:
    // 0x629bb8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629bbc: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629bbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629bc0: 0x1840007e  blez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x629BC0u;
    {
        const bool branch_taken_0x629bc0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x629BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629BC0u;
        // 0x629bc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629bc0) {
            ctx->pc = 0x629DBCu;
            goto label_629dbc;
        }
    }
    ctx->pc = 0x629BC8u;
    // 0x629bc8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x629bc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x629bcc: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x629bccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x629bd0: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x629bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x629bd4: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x629bd4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
label_629bd8:
    // 0x629bd8: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x629BD8u;
    SET_GPR_U32(ctx, 31, 0x629BE0u);
    ctx->pc = 0x629BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629BD8u;
    // 0x629bdc: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x629BD8u, 0x629BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629BE0u;
label_629be0:
    // 0x629be0: 0x14540009  bne         $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x629BE0u;
    {
        const bool branch_taken_0x629be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x629BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629BE0u;
        // 0x629be4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629be0) {
            ctx->pc = 0x629C08u;
            goto label_629c08;
        }
    }
    ctx->pc = 0x629BE8u;
    // 0x629be8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629bec: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x629becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x629bf0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x629bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629bf4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x629bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x629bf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x629bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x629bfc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x629BFCu;
    {
        const bool branch_taken_0x629bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x629bfc) {
            ctx->pc = 0x629C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x629BFCu;
            // 0x629c00: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x629C04u;
            goto label_629c04;
        }
    }
    ctx->pc = 0x629C04u;
label_629c04:
    // 0x629c04: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x629c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_629c08:
    // 0x629c08: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629c0c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x629c0cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x629c10: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629c10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629c14: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x629c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x629c18: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x629C18u;
    {
        const bool branch_taken_0x629c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629C18u;
        // 0x629c1c: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629c18) {
            ctx->pc = 0x629BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629bd8;
        }
    }
    ctx->pc = 0x629C20u;
    // 0x629c20: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x629C20u;
    {
        const bool branch_taken_0x629c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629C20u;
        // 0x629c24: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629c20) {
            ctx->pc = 0x629DC0u;
            goto label_629dc0;
        }
    }
    ctx->pc = 0x629C28u;
label_629c28:
    // 0x629c28: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629c28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629c2c: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x629C2Cu;
    {
        const bool branch_taken_0x629c2c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x629C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629C2Cu;
        // 0x629c30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629c2c) {
            ctx->pc = 0x629C6Cu;
            goto label_629c6c;
        }
    }
    ctx->pc = 0x629C34u;
    // 0x629c34: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x629c34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x629c38: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x629c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x629c3c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x629c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_629c40:
    // 0x629c40: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x629c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629c44: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x629c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x629c48: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x629c48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629c4c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x629c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x629c50: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x629c50u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x629c54: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x629c54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x629c58: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629c5c: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629c5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629c60: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x629c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x629c64: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x629C64u;
    {
        const bool branch_taken_0x629c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629C64u;
        // 0x629c68: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629c64) {
            ctx->pc = 0x629C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629c40;
        }
    }
    ctx->pc = 0x629C6Cu;
label_629c6c:
    // 0x629c6c: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629c70: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629c74: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629c78: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x629c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x629c7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629c80: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629c84: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x629c84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x629c88: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629c8c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629c90: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629c94: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x629c94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629c98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629c9c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629ca0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x629ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x629ca4: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629ca8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x629ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629cac: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629cb0: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x629cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x629cb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629cb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629cbc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x629cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x629cc0: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629cc4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x629cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x629cc8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629ccc: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x629cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x629cd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629cd4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629cd8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x629cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x629cdc: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629ce0: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x629ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x629ce4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629ce8: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x629ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x629cec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629cf0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629cf4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x629cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x629cf8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629cfc: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x629cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x629d00: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x629d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x629d04: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x629d04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x629d08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629d0c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x629d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x629d10: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x629D10u;
    SET_GPR_U32(ctx, 31, 0x629D18u);
    ctx->pc = 0x629D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629D10u;
    // 0x629d14: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x629D10u, 0x629D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629D18u;
label_629d18:
    // 0x629d18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629d1c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x629D1Cu;
    SET_GPR_U32(ctx, 31, 0x629D24u);
    ctx->pc = 0x629D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629D1Cu;
    // 0x629d20: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x629D1Cu, 0x629D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629D24u;
label_629d24:
    // 0x629d24: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x629D24u;
    {
        const bool branch_taken_0x629d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x629D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629D24u;
        // 0x629d28: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629d24) {
            ctx->pc = 0x629DBCu;
            goto label_629dbc;
        }
    }
    ctx->pc = 0x629D2Cu;
    // 0x629d2c: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629d2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629d30: 0x18400022  blez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x629D30u;
    {
        const bool branch_taken_0x629d30 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x629D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629D30u;
        // 0x629d34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629d30) {
            ctx->pc = 0x629DBCu;
            goto label_629dbc;
        }
    }
    ctx->pc = 0x629D38u;
    // 0x629d38: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x629d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x629d3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x629d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x629d40: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x629d40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x629d44: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x629d44u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
label_629d48:
    // 0x629d48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x629D48u;
    SET_GPR_U32(ctx, 31, 0x629D50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x629D48u, 0x629D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629D50u;
label_629d50:
    // 0x629d50: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629d58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x629d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629d5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x629d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x629d60: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x629D60u;
    SET_GPR_U32(ctx, 31, 0x629D68u);
    ctx->pc = 0x629D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629D60u;
    // 0x629d64: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x629D60u, 0x629D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629D68u;
label_629d68:
    // 0x629d68: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x629d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629d6c: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x629d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x629d70: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x629d70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x629d74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x629d74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629d78: 0x0  nop
    ctx->pc = 0x629d78u;
    // NOP
    // 0x629d7c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x629D7Cu;
    {
        const bool branch_taken_0x629d7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x629D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629D7Cu;
        // 0x629d80: 0x8f829cec  lw          $v0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629d7c) {
            ctx->pc = 0x629DA0u;
            goto label_629da0;
        }
    }
    ctx->pc = 0x629D84u;
    // 0x629d84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x629d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x629d88: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x629d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x629d8c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x629d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x629d90: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x629d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629d94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x629d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x629d98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x629d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x629d9c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x629d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_629da0:
    // 0x629da0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x629da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629da4: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629da8: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x629da8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x629dac: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x629dacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x629db0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x629db0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x629db4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x629DB4u;
    {
        const bool branch_taken_0x629db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x629DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629DB4u;
        // 0x629db8: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629db4) {
            ctx->pc = 0x629D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629d48;
        }
    }
    ctx->pc = 0x629DBCu;
label_629dbc:
    // 0x629dbc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x629dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_629dc0:
    // 0x629dc0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x629dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x629dc4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x629dc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x629dc8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x629dc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x629dcc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x629dccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x629dd0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x629dd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x629dd4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x629dd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x629dd8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x629dd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x629ddc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x629ddcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x629de0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x629de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x629de4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x629de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x629de8: 0x3e00008  jr          $ra
    ctx->pc = 0x629DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x629DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629DE8u;
        // 0x629dec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x629DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x629DF0u;
}
