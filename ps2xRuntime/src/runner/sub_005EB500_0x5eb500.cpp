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

// Function: sub_005EB500
// Address: 0x5eb500 - 0x5eb6e8
void sub_005EB500_0x5eb500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB500_0x5eb500");
#endif

    switch (ctx->pc) {
        case 0x5eb524u: goto label_5eb524;
        case 0x5eb53cu: goto label_5eb53c;
        case 0x5eb56cu: goto label_5eb56c;
        case 0x5eb580u: goto label_5eb580;
        case 0x5eb594u: goto label_5eb594;
        case 0x5eb5a8u: goto label_5eb5a8;
        case 0x5eb5bcu: goto label_5eb5bc;
        case 0x5eb5d0u: goto label_5eb5d0;
        case 0x5eb66cu: goto label_5eb66c;
        case 0x5eb690u: goto label_5eb690;
        case 0x5eb698u: goto label_5eb698;
        case 0x5eb6a8u: goto label_5eb6a8;
        case 0x5eb6c8u: goto label_5eb6c8;
        default: break;
    }

    ctx->pc = 0x5eb500u;

    // 0x5eb500: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5eb500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5eb504: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5eb504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5eb508: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5eb508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5eb50c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eb50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb510: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5eb510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5eb514: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5eb514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb518: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5eb518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5eb51c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5EB51Cu;
    SET_GPR_U32(ctx, 31, 0x5EB524u);
    ctx->pc = 0x5EB520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB51Cu;
    // 0x5eb520: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5EB51Cu, 0x5EB524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB524u;
label_5eb524:
    // 0x5eb524: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5eb524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb528: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EB528u;
    {
        const bool branch_taken_0x5eb528 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB528u;
        // 0x5eb52c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb528) {
            ctx->pc = 0x5EB534u;
            goto label_5eb534;
        }
    }
    ctx->pc = 0x5EB530u;
    // 0x5eb530: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5eb530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5eb534:
    // 0x5eb534: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5EB534u;
    SET_GPR_U32(ctx, 31, 0x5EB53Cu);
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5EB534u, 0x5EB53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB53Cu;
label_5eb53c:
    // 0x5eb53c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5eb53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb540: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x5eb540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x5eb544: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5eb544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb548: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5eb548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5eb54c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eb54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb550: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5eb550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5eb554: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5eb554u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5eb558: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x5eb558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x5eb55c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5eb55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5eb560: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5eb560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5eb564: 0xc190256  jal         func_640958
    ctx->pc = 0x5EB564u;
    SET_GPR_U32(ctx, 31, 0x5EB56Cu);
    ctx->pc = 0x5EB568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB564u;
    // 0x5eb568: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5EB564u, 0x5EB56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB56Cu;
label_5eb56c:
    // 0x5eb56c: 0x3c056370  lui         $a1, 0x6370
    ctx->pc = 0x5eb56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25456 << 16));
    // 0x5eb570: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x5eb570u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5eb574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eb574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb578: 0xc190256  jal         func_640958
    ctx->pc = 0x5EB578u;
    SET_GPR_U32(ctx, 31, 0x5EB580u);
    ctx->pc = 0x5EB57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB578u;
    // 0x5eb57c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5EB578u, 0x5EB580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB580u;
label_5eb580:
    // 0x5eb580: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x5eb580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x5eb584: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x5eb584u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5eb588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eb588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb58c: 0xc190256  jal         func_640958
    ctx->pc = 0x5EB58Cu;
    SET_GPR_U32(ctx, 31, 0x5EB594u);
    ctx->pc = 0x5EB590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB58Cu;
    // 0x5eb590: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5EB58Cu, 0x5EB594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB594u;
label_5eb594:
    // 0x5eb594: 0x3c056172  lui         $a1, 0x6172
    ctx->pc = 0x5eb594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24946 << 16));
    // 0x5eb598: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x5eb598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x5eb59c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eb59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb5a0: 0xc190256  jal         func_640958
    ctx->pc = 0x5EB5A0u;
    SET_GPR_U32(ctx, 31, 0x5EB5A8u);
    ctx->pc = 0x5EB5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB5A0u;
    // 0x5eb5a4: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5EB5A0u, 0x5EB5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB5A8u;
label_5eb5a8:
    // 0x5eb5a8: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x5eb5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x5eb5ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5eb5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5eb5b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eb5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb5b4: 0xc190256  jal         func_640958
    ctx->pc = 0x5EB5B4u;
    SET_GPR_U32(ctx, 31, 0x5EB5BCu);
    ctx->pc = 0x5EB5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB5B4u;
    // 0x5eb5b8: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5EB5B4u, 0x5EB5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB5BCu;
label_5eb5bc:
    // 0x5eb5bc: 0x3c05706f  lui         $a1, 0x706F
    ctx->pc = 0x5eb5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
    // 0x5eb5c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eb5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb5c4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5eb5c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5eb5c8: 0xc190256  jal         func_640958
    ctx->pc = 0x5EB5C8u;
    SET_GPR_U32(ctx, 31, 0x5EB5D0u);
    ctx->pc = 0x5EB5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB5C8u;
    // 0x5eb5cc: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5EB5C8u, 0x5EB5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB5D0u;
label_5eb5d0:
    // 0x5eb5d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5eb5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb5d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5eb5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5eb5d8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5eb5d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5eb5dc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EB5DCu;
    {
        const bool branch_taken_0x5eb5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eb5dc) {
            ctx->pc = 0x5EB5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EB5DCu;
            // 0x5eb5e0: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EB5F4u;
            goto label_5eb5f4;
        }
    }
    ctx->pc = 0x5EB5E4u;
    // 0x5eb5e4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x5eb5e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5eb5e8: 0x0  nop
    ctx->pc = 0x5eb5e8u;
    // NOP
    // 0x5eb5ec: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x5eb5ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x5eb5f0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x5eb5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_5eb5f4:
    // 0x5eb5f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5eb5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5eb5f8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5eb5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5eb5fc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EB5FCu;
    {
        const bool branch_taken_0x5eb5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eb5fc) {
            ctx->pc = 0x5EB600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EB5FCu;
            // 0x5eb600: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EB614u;
            goto label_5eb614;
        }
    }
    ctx->pc = 0x5EB604u;
    // 0x5eb604: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x5eb604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5eb608: 0x0  nop
    ctx->pc = 0x5eb608u;
    // NOP
    // 0x5eb60c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5eb60cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5eb610: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5eb610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_5eb614:
    // 0x5eb614: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x5eb614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5eb618: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5eb618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eb61c: 0x0  nop
    ctx->pc = 0x5eb61cu;
    // NOP
    // 0x5eb620: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5eb620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5eb624: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5eb624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5eb628: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5eb628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5eb62c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5eb62cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5eb630: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5eb630u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5eb634: 0x0  nop
    ctx->pc = 0x5eb634u;
    // NOP
    // 0x5eb638: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5eb638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5eb63c: 0x0  nop
    ctx->pc = 0x5eb63cu;
    // NOP
    // 0x5eb640: 0x0  nop
    ctx->pc = 0x5eb640u;
    // NOP
    // 0x5eb644: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x5eb644u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x5eb648: 0x0  nop
    ctx->pc = 0x5eb648u;
    // NOP
    // 0x5eb64c: 0x0  nop
    ctx->pc = 0x5eb64cu;
    // NOP
    // 0x5eb650: 0x46030d03  div.s       $f20, $f1, $f3
    ctx->pc = 0x5eb650u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[3];
    // 0x5eb654: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5eb654u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eb658: 0x0  nop
    ctx->pc = 0x5eb658u;
    // NOP
    // 0x5eb65c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5EB65Cu;
    {
        const bool branch_taken_0x5eb65c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EB660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB65Cu;
        // 0x5eb660: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb65c) {
            ctx->pc = 0x5EB66Cu;
            goto label_5eb66c;
        }
    }
    ctx->pc = 0x5EB664u;
    // 0x5eb664: 0xc17ad20  jal         func_5EB480
    ctx->pc = 0x5EB664u;
    SET_GPR_U32(ctx, 31, 0x5EB66Cu);
    ctx->pc = 0x5EB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB664u;
    // 0x5eb668: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB480u, 0x5EB664u, 0x5EB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB66Cu;
label_5eb66c:
    // 0x5eb66c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5eb66cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5eb670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eb670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eb674: 0x0  nop
    ctx->pc = 0x5eb674u;
    // NOP
    // 0x5eb678: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5eb678u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eb67c: 0x0  nop
    ctx->pc = 0x5eb67cu;
    // NOP
    // 0x5eb680: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5EB680u;
    {
        const bool branch_taken_0x5eb680 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eb680) {
            ctx->pc = 0x5EB690u;
            goto label_5eb690;
        }
    }
    ctx->pc = 0x5EB688u;
    // 0x5eb688: 0xc17ad20  jal         func_5EB480
    ctx->pc = 0x5EB688u;
    SET_GPR_U32(ctx, 31, 0x5EB690u);
    ctx->pc = 0x5EB68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB688u;
    // 0x5eb68c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB480u, 0x5EB688u, 0x5EB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB690u;
label_5eb690:
    // 0x5eb690: 0xc17acf0  jal         func_5EB3C0
    ctx->pc = 0x5EB690u;
    SET_GPR_U32(ctx, 31, 0x5EB698u);
    ctx->pc = 0x5EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB3C0u, 0x5EB690u, 0x5EB698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB698u;
label_5eb698:
    // 0x5eb698: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EB698u;
    {
        const bool branch_taken_0x5eb698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB698u;
        // 0x5eb69c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb698) {
            ctx->pc = 0x5EB6ACu;
            goto label_5eb6ac;
        }
    }
    ctx->pc = 0x5EB6A0u;
    // 0x5eb6a0: 0xc17ad20  jal         func_5EB480
    ctx->pc = 0x5EB6A0u;
    SET_GPR_U32(ctx, 31, 0x5EB6A8u);
    ctx->pc = 0x5EB6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB6A0u;
    // 0x5eb6a4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB480u, 0x5EB6A0u, 0x5EB6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB6A8u;
label_5eb6a8:
    // 0x5eb6a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5eb6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_5eb6ac:
    // 0x5eb6ac: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5eb6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5eb6b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5eb6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5eb6b4: 0x28420191  slti        $v0, $v0, 0x191
    ctx->pc = 0x5eb6b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x5eb6b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EB6B8u;
    {
        const bool branch_taken_0x5eb6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB6B8u;
        // 0x5eb6bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb6b8) {
            ctx->pc = 0x5EB6CCu;
            goto label_5eb6cc;
        }
    }
    ctx->pc = 0x5EB6C0u;
    // 0x5eb6c0: 0xc17ad20  jal         func_5EB480
    ctx->pc = 0x5EB6C0u;
    SET_GPR_U32(ctx, 31, 0x5EB6C8u);
    ctx->pc = 0x5EB6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB6C0u;
    // 0x5eb6c4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB480u, 0x5EB6C0u, 0x5EB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB6C8u;
label_5eb6c8:
    // 0x5eb6c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5eb6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5eb6cc:
    // 0x5eb6cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5eb6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5eb6d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5eb6d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5eb6d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5eb6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eb6d8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5eb6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5eb6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB6DCu;
        // 0x5eb6e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB6E4u;
    // 0x5eb6e4: 0x0  nop
    ctx->pc = 0x5eb6e4u;
    // NOP
}
