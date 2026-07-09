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

// Function: FUN_00552498
// Address: 0x552498 - 0x552650
void FUN_00552498_0x552498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552498_0x552498");
#endif

    switch (ctx->pc) {
        case 0x5524c8u: goto label_5524c8;
        case 0x5524e0u: goto label_5524e0;
        case 0x5524ecu: goto label_5524ec;
        case 0x55250cu: goto label_55250c;
        case 0x552544u: goto label_552544;
        case 0x552554u: goto label_552554;
        case 0x55256cu: goto label_55256c;
        case 0x55257cu: goto label_55257c;
        case 0x552594u: goto label_552594;
        case 0x5525a8u: goto label_5525a8;
        case 0x55260cu: goto label_55260c;
        case 0x55262cu: goto label_55262c;
        default: break;
    }

    ctx->pc = 0x552498u;

    // 0x552498: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x552498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55249c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x55249cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5524a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5524a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5524a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5524a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5524a8: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5524a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5524ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5524acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5524b0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5524b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5524b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5524b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5524b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5524b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5524bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5524bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5524c0: 0xc1548ba  jal         func_5522E8
    ctx->pc = 0x5524C0u;
    SET_GPR_U32(ctx, 31, 0x5524C8u);
    ctx->pc = 0x5524C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5524C0u;
    // 0x5524c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5522E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5522E8u, 0x5524C0u, 0x5524C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5524C8u;
label_5524c8:
    // 0x5524c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5524c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5524cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5524ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5524d0: 0x12220058  beq         $s1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x5524D0u;
    {
        const bool branch_taken_0x5524d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5524D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5524D0u;
        // 0x5524d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5524d0) {
            ctx->pc = 0x552634u;
            goto label_552634;
        }
    }
    ctx->pc = 0x5524D8u;
    // 0x5524d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5524D8u;
    SET_GPR_U32(ctx, 31, 0x5524E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5524D8u, 0x5524E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5524E0u;
label_5524e0:
    // 0x5524e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5524e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5524e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5524E4u;
    SET_GPR_U32(ctx, 31, 0x5524ECu);
    ctx->pc = 0x5524E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5524E4u;
    // 0x5524e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5524E4u, 0x5524ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5524ECu;
label_5524ec:
    // 0x5524ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5524ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5524f0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5524f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5524f4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5524f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5524f8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5524f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5524fc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5524fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x552500: 0xc62001b8  lwc1        $f0, 0x1B8($s1)
    ctx->pc = 0x552500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x552504: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x552504u;
    SET_GPR_U32(ctx, 31, 0x55250Cu);
    ctx->pc = 0x552508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552504u;
    // 0x552508: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x552504u, 0x55250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55250Cu;
label_55250c:
    // 0x55250c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x55250Cu;
    {
        const bool branch_taken_0x55250c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55250c) {
            ctx->pc = 0x552510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55250Cu;
            // 0x552510: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x552530u;
            goto label_552530;
        }
    }
    ctx->pc = 0x552514u;
    // 0x552514: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x552514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x552518: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x552518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x55251c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x55251cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x552520: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x552520u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x552524: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x552524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x552528: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x552528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x55252c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x55252cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_552530:
    // 0x552530: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x552530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552534: 0xc7818f34  lwc1        $f1, -0x70CC($gp)
    ctx->pc = 0x552534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294938420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x552538: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x552538u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x55253c: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x55253Cu;
    SET_GPR_U32(ctx, 31, 0x552544u);
    ctx->pc = 0x552540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55253Cu;
    // 0x552540: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x55253Cu, 0x552544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552544u;
label_552544:
    // 0x552544: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x552544u;
    {
        const bool branch_taken_0x552544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x552544) {
            ctx->pc = 0x552564u;
            goto label_552564;
        }
    }
    ctx->pc = 0x55254Cu;
    // 0x55254c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x55254Cu;
    SET_GPR_U32(ctx, 31, 0x552554u);
    ctx->pc = 0x552550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55254Cu;
    // 0x552550: 0x24040042  addiu       $a0, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x55254Cu, 0x552554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552554u;
label_552554:
    // 0x552554: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x552554u;
    {
        const bool branch_taken_0x552554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x552558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552554u;
        // 0x552558: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552554) {
            ctx->pc = 0x552564u;
            goto label_552564;
        }
    }
    ctx->pc = 0x55255Cu;
    // 0x55255c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x55255cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x552560: 0x2c720001  sltiu       $s2, $v1, 0x1
    ctx->pc = 0x552560u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_552564:
    // 0x552564: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x552564u;
    SET_GPR_U32(ctx, 31, 0x55256Cu);
    ctx->pc = 0x552568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552564u;
    // 0x552568: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x552564u, 0x55256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55256Cu;
label_55256c:
    // 0x55256c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55256Cu;
    {
        const bool branch_taken_0x55256c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55256c) {
            ctx->pc = 0x552584u;
            goto label_552584;
        }
    }
    ctx->pc = 0x552574u;
    // 0x552574: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x552574u;
    SET_GPR_U32(ctx, 31, 0x55257Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x552574u, 0x55257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55257Cu;
label_55257c:
    // 0x55257c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x55257cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x552580: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x552580u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_552584:
    // 0x552584: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x552584u;
    {
        const bool branch_taken_0x552584 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x552584) {
            ctx->pc = 0x5525A0u;
            goto label_5525a0;
        }
    }
    ctx->pc = 0x55258Cu;
    // 0x55258c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55258Cu;
    SET_GPR_U32(ctx, 31, 0x552594u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55258Cu, 0x552594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552594u;
label_552594:
    // 0x552594: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x552594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x552598: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x552598u;
    {
        const bool branch_taken_0x552598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552598u;
        // 0x55259c: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552598) {
            ctx->pc = 0x552614u;
            goto label_552614;
        }
    }
    ctx->pc = 0x5525A0u;
label_5525a0:
    // 0x5525a0: 0xc18ab76  jal         func_62ADD8
    ctx->pc = 0x5525A0u;
    SET_GPR_U32(ctx, 31, 0x5525A8u);
    ctx->pc = 0x5525A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5525A0u;
    // 0x5525a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62ADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62ADD8u, 0x5525A0u, 0x5525A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5525A8u;
label_5525a8:
    // 0x5525a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5525a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5525ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5525acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5525b0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5525B0u;
    {
        const bool branch_taken_0x5525b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5525B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5525B0u;
        // 0x5525b4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5525b0) {
            ctx->pc = 0x5525E0u;
            goto label_5525e0;
        }
    }
    ctx->pc = 0x5525B8u;
    // 0x5525b8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x5525b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5525bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5525BCu;
    {
        const bool branch_taken_0x5525bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5525bc) {
            ctx->pc = 0x5525D4u;
            goto label_5525d4;
        }
    }
    ctx->pc = 0x5525C4u;
    // 0x5525c4: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5525C4u;
    {
        const bool branch_taken_0x5525c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5525c4) {
            ctx->pc = 0x5525C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5525C4u;
            // 0x5525c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5525E0u;
            goto label_5525e0;
        }
    }
    ctx->pc = 0x5525CCu;
    // 0x5525cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5525CCu;
    {
        const bool branch_taken_0x5525cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5525D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5525CCu;
        // 0x5525d0: 0x8e24031c  lw          $a0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5525cc) {
            ctx->pc = 0x5525E4u;
            goto label_5525e4;
        }
    }
    ctx->pc = 0x5525D4u;
label_5525d4:
    // 0x5525d4: 0x14660002  bne         $v1, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x5525D4u;
    {
        const bool branch_taken_0x5525d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x5525D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5525D4u;
        // 0x5525d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5525d4) {
            ctx->pc = 0x5525E0u;
            goto label_5525e0;
        }
    }
    ctx->pc = 0x5525DCu;
    // 0x5525dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5525dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5525e0:
    // 0x5525e0: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5525e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5525e4:
    // 0x5525e4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5525e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5525e8: 0x2463c448  addiu       $v1, $v1, -0x3BB8
    ctx->pc = 0x5525e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952008));
    // 0x5525ec: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5525ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5525f0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x5525f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5525f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5525f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5525f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5525f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5525fc: 0x38a50029  xori        $a1, $a1, 0x29
    ctx->pc = 0x5525fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)41);
    // 0x552600: 0x5300a  movz        $a2, $zero, $a1
    ctx->pc = 0x552600u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x552604: 0xc163ab8  jal         func_58EAE0
    ctx->pc = 0x552604u;
    SET_GPR_U32(ctx, 31, 0x55260Cu);
    ctx->pc = 0x552608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552604u;
    // 0x552608: 0x30c500ff  andi        $a1, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EAE0u, 0x552604u, 0x55260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55260Cu;
label_55260c:
    // 0x55260c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x55260Cu;
    {
        const bool branch_taken_0x55260c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x552610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55260Cu;
        // 0x552610: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55260c) {
            ctx->pc = 0x552630u;
            goto label_552630;
        }
    }
    ctx->pc = 0x552614u;
label_552614:
    // 0x552614: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x552614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x552618: 0x2442c448  addiu       $v0, $v0, -0x3BB8
    ctx->pc = 0x552618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952008));
    // 0x55261c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x55261cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x552620: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x552620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x552624: 0xc163ab8  jal         func_58EAE0
    ctx->pc = 0x552624u;
    SET_GPR_U32(ctx, 31, 0x55262Cu);
    ctx->pc = 0x552628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552624u;
    // 0x552628: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EAE0u, 0x552624u, 0x55262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55262Cu;
label_55262c:
    // 0x55262c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x55262cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_552630:
    // 0x552630: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x552630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_552634:
    // 0x552634: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x552634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x552638: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x552638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55263c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x55263cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x552640: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x552640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552648: 0x3e00008  jr          $ra
    ctx->pc = 0x552648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552648u;
        // 0x55264c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552650u;
}
