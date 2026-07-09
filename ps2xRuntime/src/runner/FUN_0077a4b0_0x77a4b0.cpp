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

// Function: FUN_0077a4b0
// Address: 0x77a4b0 - 0x77a630
void FUN_0077a4b0_0x77a4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077a4b0_0x77a4b0");
#endif

    switch (ctx->pc) {
        case 0x77a508u: goto label_77a508;
        case 0x77a530u: goto label_77a530;
        case 0x77a53cu: goto label_77a53c;
        case 0x77a544u: goto label_77a544;
        case 0x77a554u: goto label_77a554;
        case 0x77a55cu: goto label_77a55c;
        case 0x77a564u: goto label_77a564;
        case 0x77a56cu: goto label_77a56c;
        case 0x77a578u: goto label_77a578;
        case 0x77a588u: goto label_77a588;
        case 0x77a5acu: goto label_77a5ac;
        case 0x77a5ccu: goto label_77a5cc;
        case 0x77a5d8u: goto label_77a5d8;
        case 0x77a5f8u: goto label_77a5f8;
        default: break;
    }

    ctx->pc = 0x77a4b0u;

    // 0x77a4b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x77a4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x77a4b4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x77a4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x77a4b8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x77a4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x77a4bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77a4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a4c0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x77a4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x77a4c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x77a4c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a4c8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x77a4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x77a4cc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x77a4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a4d0: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x77a4d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x77a4d4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x77a4d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a4d8: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x77a4d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x77a4dc: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x77a4dcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x77a4e0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x77a4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x77a4e4: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x77a4e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x77a4e8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x77a4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x77a4ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x77a4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x77a4f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x77a4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x77a4f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x77a4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a4f8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x77a4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x77a4fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x77a4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x77a500: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x77A500u;
    SET_GPR_U32(ctx, 31, 0x77A508u);
    ctx->pc = 0x77A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A500u;
    // 0x77a504: 0xe7b600e0  swc1        $f22, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x77A500u, 0x77A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A508u;
label_77a508:
    // 0x77a508: 0x1a800038  blez        $s4, . + 4 + (0x38 << 2)
    ctx->pc = 0x77A508u;
    {
        const bool branch_taken_0x77a508 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x77A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A508u;
        // 0x77a50c: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a508) {
            ctx->pc = 0x77A5ECu;
            goto label_77a5ec;
        }
    }
    ctx->pc = 0x77A510u;
    // 0x77a510: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77a510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77a514: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x77a514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x77a518: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x77a518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x77a51c: 0x24562928  addiu       $s6, $v0, 0x2928
    ctx->pc = 0x77a51cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 10536));
    // 0x77a520: 0x24752900  addiu       $s5, $v1, 0x2900
    ctx->pc = 0x77a520u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 10496));
    // 0x77a524: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x77a524u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77a528: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x77a528u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a52c: 0x0  nop
    ctx->pc = 0x77a52cu;
    // NOP
label_77a530:
    // 0x77a530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77a530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a534: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77A534u;
    SET_GPR_U32(ctx, 31, 0x77A53Cu);
    ctx->pc = 0x77A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A534u;
    // 0x77a538: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77A534u, 0x77A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A53Cu;
label_77a53c:
    // 0x77a53c: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x77A53Cu;
    SET_GPR_U32(ctx, 31, 0x77A544u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x77A53Cu, 0x77A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A544u;
label_77a544:
    // 0x77a544: 0x12970003  beq         $s4, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x77A544u;
    {
        const bool branch_taken_0x77a544 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 23));
        if (branch_taken_0x77a544) {
            ctx->pc = 0x77A554u;
            goto label_77a554;
        }
    }
    ctx->pc = 0x77A54Cu;
    // 0x77a54c: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x77A54Cu;
    SET_GPR_U32(ctx, 31, 0x77A554u);
    ctx->pc = 0x77A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A54Cu;
    // 0x77a550: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x77A54Cu, 0x77A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A554u;
label_77a554:
    // 0x77a554: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x77A554u;
    SET_GPR_U32(ctx, 31, 0x77A55Cu);
    ctx->pc = 0x77A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A554u;
    // 0x77a558: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x77A554u, 0x77A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A55Cu;
label_77a55c:
    // 0x77a55c: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x77A55Cu;
    SET_GPR_U32(ctx, 31, 0x77A564u);
    ctx->pc = 0x77A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A55Cu;
    // 0x77a560: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x77A55Cu, 0x77A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A564u;
label_77a564:
    // 0x77a564: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77A564u;
    SET_GPR_U32(ctx, 31, 0x77A56Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77A564u, 0x77A56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A56Cu;
label_77a56c:
    // 0x77a56c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77a56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a570: 0xc206010  jal         func_818040
    ctx->pc = 0x77A570u;
    SET_GPR_U32(ctx, 31, 0x77A578u);
    ctx->pc = 0x77A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A570u;
    // 0x77a574: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x77A570u, 0x77A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A578u;
label_77a578:
    // 0x77a578: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77a578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a57c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77a57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a580: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x77A580u;
    SET_GPR_U32(ctx, 31, 0x77A588u);
    ctx->pc = 0x77A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A580u;
    // 0x77a584: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x77A580u, 0x77A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A588u;
label_77a588:
    // 0x77a588: 0x1297000a  beq         $s4, $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x77A588u;
    {
        const bool branch_taken_0x77a588 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 23));
        ctx->pc = 0x77A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A588u;
        // 0x77a58c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a588) {
            ctx->pc = 0x77A5B4u;
            goto label_77a5b4;
        }
    }
    ctx->pc = 0x77A590u;
    // 0x77a590: 0xc6cf0000  lwc1        $f15, 0x0($s6)
    ctx->pc = 0x77a590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x77a594: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x77a594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77a598: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77a598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a59c: 0x46157bc2  mul.s       $f15, $f15, $f21
    ctx->pc = 0x77a59cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[15], ctx->f[21]);
    // 0x77a5a0: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x77a5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x77a5a4: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x77A5A4u;
    SET_GPR_U32(ctx, 31, 0x77A5ACu);
    ctx->pc = 0x77A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A5A4u;
    // 0x77a5a8: 0xc60e0008  lwc1        $f14, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x77A5A4u, 0x77A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A5ACu;
label_77a5ac:
    // 0x77a5ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x77A5ACu;
    {
        const bool branch_taken_0x77a5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A5ACu;
        // 0x77a5b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a5ac) {
            ctx->pc = 0x77A5D0u;
            goto label_77a5d0;
        }
    }
    ctx->pc = 0x77A5B4u;
label_77a5b4:
    // 0x77a5b4: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x77a5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77a5b8: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x77a5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x77a5bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77a5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a5c0: 0xc60e0008  lwc1        $f14, 0x8($s0)
    ctx->pc = 0x77a5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x77a5c4: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x77A5C4u;
    SET_GPR_U32(ctx, 31, 0x77A5CCu);
    ctx->pc = 0x77A5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A5C4u;
    // 0x77a5c8: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x77A5C4u, 0x77A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A5CCu;
label_77a5cc:
    // 0x77a5cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77a5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_77a5d0:
    // 0x77a5d0: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x77A5D0u;
    SET_GPR_U32(ctx, 31, 0x77A5D8u);
    ctx->pc = 0x77A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A5D0u;
    // 0x77a5d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x77A5D0u, 0x77A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A5D8u;
label_77a5d8:
    // 0x77a5d8: 0x4616a500  add.s       $f20, $f20, $f22
    ctx->pc = 0x77a5d8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
    // 0x77a5dc: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x77a5dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x77a5e0: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x77a5e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x77a5e4: 0x1660ffd2  bnez        $s3, . + 4 + (-0x2E << 2)
    ctx->pc = 0x77A5E4u;
    {
        const bool branch_taken_0x77a5e4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x77A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A5E4u;
        // 0x77a5e8: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a5e4) {
            ctx->pc = 0x77A530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77a530;
        }
    }
    ctx->pc = 0x77A5ECu;
label_77a5ec:
    // 0x77a5ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x77a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x77a5f0: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x77A5F0u;
    SET_GPR_U32(ctx, 31, 0x77A5F8u);
    ctx->pc = 0x77A5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A5F0u;
    // 0x77a5f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x77A5F0u, 0x77A5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A5F8u;
label_77a5f8:
    // 0x77a5f8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x77a5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77a5fc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x77a5fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77a600: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x77a600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77a604: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x77a604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77a608: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x77a608u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77a60c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x77a60cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77a610: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x77a610u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77a614: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x77a614u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77a618: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x77a618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77a61c: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x77a61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x77a620: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x77a620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x77a624: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x77a624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77a628: 0x3e00008  jr          $ra
    ctx->pc = 0x77A628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A628u;
        // 0x77a62c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A630u;
}
