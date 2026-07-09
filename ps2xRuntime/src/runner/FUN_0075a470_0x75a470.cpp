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

// Function: FUN_0075a470
// Address: 0x75a470 - 0x75a9d8
void FUN_0075a470_0x75a470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075a470_0x75a470");
#endif

    switch (ctx->pc) {
        case 0x75a4d4u: goto label_75a4d4;
        case 0x75a4e4u: goto label_75a4e4;
        case 0x75a4f8u: goto label_75a4f8;
        case 0x75a810u: goto label_75a810;
        case 0x75a898u: goto label_75a898;
        case 0x75a8a8u: goto label_75a8a8;
        case 0x75a92cu: goto label_75a92c;
        case 0x75a960u: goto label_75a960;
        case 0x75a994u: goto label_75a994;
        default: break;
    }

    ctx->pc = 0x75a470u;

    // 0x75a470: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x75a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x75a474: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x75a474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x75a478: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x75a478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x75a47c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x75a47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x75a480: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75a480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a484: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x75a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x75a488: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x75a488u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a48c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x75a48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x75a490: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x75a490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a494: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x75a494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x75a498: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x75a498u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a49c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x75a49cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x75a4a0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x75a4a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75a4a4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x75a4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x75a4a8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x75a4a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75a4ac: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x75a4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x75a4b0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x75a4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x75a4b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x75a4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x75a4b8: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x75a4b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x75a4bc: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x75A4BCu;
    {
        const bool branch_taken_0x75a4bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A4BCu;
        // 0x75a4c0: 0x30500004  andi        $s0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a4bc) {
            ctx->pc = 0x75A4ECu;
            goto label_75a4ec;
        }
    }
    ctx->pc = 0x75A4C4u;
    // 0x75a4c4: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x75a4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x75a4c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75a4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a4cc: 0xc1d677e  jal         func_759DF8
    ctx->pc = 0x75A4CCu;
    SET_GPR_U32(ctx, 31, 0x75A4D4u);
    ctx->pc = 0x75A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A4CCu;
    // 0x75a4d0: 0x8e350030  lw          $s5, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759DF8u, 0x75A4CCu, 0x75A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A4D4u;
label_75a4d4:
    // 0x75a4d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x75a4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a4d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x75a4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a4dc: 0xc1d67dc  jal         func_759F70
    ctx->pc = 0x75A4DCu;
    SET_GPR_U32(ctx, 31, 0x75A4E4u);
    ctx->pc = 0x75A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A4DCu;
    // 0x75a4e0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759F70u, 0x75A4DCu, 0x75A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A4E4u;
label_75a4e4:
    // 0x75a4e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x75A4E4u;
    {
        const bool branch_taken_0x75a4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A4E4u;
        // 0x75a4e8: 0x93b70000  lbu         $s7, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a4e4) {
            ctx->pc = 0x75A500u;
            goto label_75a500;
        }
    }
    ctx->pc = 0x75A4ECu;
label_75a4ec:
    // 0x75a4ec: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x75a4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x75a4f0: 0xc1d677e  jal         func_759DF8
    ctx->pc = 0x75A4F0u;
    SET_GPR_U32(ctx, 31, 0x75A4F8u);
    ctx->pc = 0x75A4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A4F0u;
    // 0x75a4f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759DF8u, 0x75A4F0u, 0x75A4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A4F8u;
label_75a4f8:
    // 0x75a4f8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x75a4f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a4fc: 0x93b70000  lbu         $s7, 0x0($sp)
    ctx->pc = 0x75a4fcu;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_75a500:
    // 0x75a500: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x75a500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x75a504: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x75a504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a508: 0x2ee20041  sltiu       $v0, $s7, 0x41
    ctx->pc = 0x75a508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x75a50c: 0x12000047  beqz        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x75A50Cu;
    {
        const bool branch_taken_0x75a50c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A50Cu;
        // 0x75a510: 0x62b80a  movz        $s7, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a50c) {
            ctx->pc = 0x75A62Cu;
            goto label_75a62c;
        }
    }
    ctx->pc = 0x75A514u;
    // 0x75a514: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x75a514u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x75a518: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75a518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75a51c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75a51cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75a520: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75a520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75a524: 0x93a60001  lbu         $a2, 0x1($sp)
    ctx->pc = 0x75a524u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x75a528: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75a528u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75a52c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x75a52cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a530: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75a530u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a534: 0x0  nop
    ctx->pc = 0x75a534u;
    // NOP
    // 0x75a538: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75a538u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75a53c: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x75a53cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x75a540: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x75a540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x75a544: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x75a544u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x75a548: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75a548u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75a54c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x75A54Cu;
    {
        const bool branch_taken_0x75a54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A54Cu;
        // 0x75a550: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a54c) {
            ctx->pc = 0x75A5E4u;
            goto label_75a5e4;
        }
    }
    ctx->pc = 0x75A554u;
    // 0x75a554: 0x97a50004  lhu         $a1, 0x4($sp)
    ctx->pc = 0x75a554u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x75a558: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x75a558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x75a55c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75a55cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75a560: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x75a560u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75a564: 0x30c20018  andi        $v0, $a2, 0x18
    ctx->pc = 0x75a564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)24);
    // 0x75a568: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x75a568u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x75a56c: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x75a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x75a570: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x75a570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x75a574: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x75A574u;
    {
        const bool branch_taken_0x75a574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A574u;
        // 0x75a578: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a574) {
            ctx->pc = 0x75A58Cu;
            goto label_75a58c;
        }
    }
    ctx->pc = 0x75A57Cu;
    // 0x75a57c: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x75A57Cu;
    {
        const bool branch_taken_0x75a57c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x75a57c) {
            ctx->pc = 0x75A580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75A57Cu;
            // 0x75a580: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75A590u;
            goto label_75a590;
        }
    }
    ctx->pc = 0x75A584u;
    // 0x75a584: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75a584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75a588: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x75a588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_75a58c:
    // 0x75a58c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x75a58cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_75a590:
    // 0x75a590: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x75a590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x75a594: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75A594u;
    {
        const bool branch_taken_0x75a594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75a594) {
            ctx->pc = 0x75A5ACu;
            goto label_75a5ac;
        }
    }
    ctx->pc = 0x75A59Cu;
    // 0x75a59c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x75A59Cu;
    {
        const bool branch_taken_0x75a59c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x75a59c) {
            ctx->pc = 0x75A5ACu;
            goto label_75a5ac;
        }
    }
    ctx->pc = 0x75A5A4u;
    // 0x75a5a4: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75a5a8: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x75a5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_75a5ac:
    // 0x75a5ac: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x75a5acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a5b0: 0x0  nop
    ctx->pc = 0x75a5b0u;
    // NOP
    // 0x75a5b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75a5b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75a5b8: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75a5b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75a5bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75a5bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75a5c0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x75a5c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a5c4: 0x0  nop
    ctx->pc = 0x75a5c4u;
    // NOP
    // 0x75a5c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75a5c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75a5cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x75a5ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x75a5d0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x75a5d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x75a5d4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75a5d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75a5d8: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x75a5d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x75a5dc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x75A5DCu;
    {
        const bool branch_taken_0x75a5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A5DCu;
        // 0x75a5e0: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a5dc) {
            ctx->pc = 0x75A738u;
            goto label_75a738;
        }
    }
    ctx->pc = 0x75A5E4u;
label_75a5e4:
    // 0x75a5e4: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x75a5e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x75a5e8: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x75a5e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75a5ec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75a5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75a5f0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75a5f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75a5f4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75a5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75a5f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x75a5f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a5fc: 0x0  nop
    ctx->pc = 0x75a5fcu;
    // NOP
    // 0x75a600: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75a600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75a604: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x75a604u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x75a608: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x75a608u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a60c: 0x0  nop
    ctx->pc = 0x75a60cu;
    // NOP
    // 0x75a610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75a610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75a614: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x75a614u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x75a618: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75a618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75a61c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x75a61cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x75a620: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x75a620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x75a624: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x75A624u;
    {
        const bool branch_taken_0x75a624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A624u;
        // 0x75a628: 0xe661001c  swc1        $f1, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a624) {
            ctx->pc = 0x75A738u;
            goto label_75a738;
        }
    }
    ctx->pc = 0x75A62Cu;
label_75a62c:
    // 0x75a62c: 0x93a60001  lbu         $a2, 0x1($sp)
    ctx->pc = 0x75a62cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x75a630: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x75a630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x75a634: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x75A634u;
    {
        const bool branch_taken_0x75a634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A634u;
        // 0x75a638: 0x97a50004  lhu         $a1, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a634) {
            ctx->pc = 0x75A6B8u;
            goto label_75a6b8;
        }
    }
    ctx->pc = 0x75A63Cu;
    // 0x75a63c: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x75a63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x75a640: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75a640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75a644: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x75a644u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75a648: 0x30c20018  andi        $v0, $a2, 0x18
    ctx->pc = 0x75a648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)24);
    // 0x75a64c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x75a64cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x75a650: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x75a650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x75a654: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x75a654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x75a658: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x75A658u;
    {
        const bool branch_taken_0x75a658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A658u;
        // 0x75a65c: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a658) {
            ctx->pc = 0x75A670u;
            goto label_75a670;
        }
    }
    ctx->pc = 0x75A660u;
    // 0x75a660: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x75A660u;
    {
        const bool branch_taken_0x75a660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x75a660) {
            ctx->pc = 0x75A664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75A660u;
            // 0x75a664: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75A674u;
            goto label_75a674;
        }
    }
    ctx->pc = 0x75A668u;
    // 0x75a668: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75a668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75a66c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x75a66cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_75a670:
    // 0x75a670: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x75a670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_75a674:
    // 0x75a674: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x75a674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x75a678: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75A678u;
    {
        const bool branch_taken_0x75a678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75a678) {
            ctx->pc = 0x75A690u;
            goto label_75a690;
        }
    }
    ctx->pc = 0x75A680u;
    // 0x75a680: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x75A680u;
    {
        const bool branch_taken_0x75a680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x75a680) {
            ctx->pc = 0x75A690u;
            goto label_75a690;
        }
    }
    ctx->pc = 0x75A688u;
    // 0x75a688: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x75a688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x75a68c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x75a68cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_75a690:
    // 0x75a690: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x75a690u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a694: 0x0  nop
    ctx->pc = 0x75a694u;
    // NOP
    // 0x75a698: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75a698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75a69c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75a69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75a6a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75a6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75a6a4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x75a6a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a6a8: 0x0  nop
    ctx->pc = 0x75a6a8u;
    // NOP
    // 0x75a6ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75a6acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75a6b0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x75A6B0u;
    {
        const bool branch_taken_0x75a6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A6B0u;
        // 0x75a6b4: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a6b0) {
            ctx->pc = 0x75A6F4u;
            goto label_75a6f4;
        }
    }
    ctx->pc = 0x75A6B8u;
label_75a6b8:
    // 0x75a6b8: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x75a6b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x75a6bc: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x75a6bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75a6c0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75a6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75a6c4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75a6c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75a6c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75a6c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75a6cc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75a6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75a6d0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75a6d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75a6d4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x75a6d4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x75a6d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75a6d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a6dc: 0x0  nop
    ctx->pc = 0x75a6dcu;
    // NOP
    // 0x75a6e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75a6e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75a6e4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x75a6e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a6e8: 0x0  nop
    ctx->pc = 0x75a6e8u;
    // NOP
    // 0x75a6ec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75a6ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75a6f0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75a6f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_75a6f4:
    // 0x75a6f4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x75a6f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x75a6f8: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x75a6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x75a6fc: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x75a6fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x75a700: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x75a700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x75a704: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x75a704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x75a708: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75a708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a70c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75a710: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x75a710u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x75a714: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75a714u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75a718: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x75a718u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a71c: 0x0  nop
    ctx->pc = 0x75a71cu;
    // NOP
    // 0x75a720: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75a720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75a724: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75a724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75a728: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x75a728u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x75a72c: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x75a72cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x75a730: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x75a730u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x75a734: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x75a734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_75a738:
    // 0x75a738: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75a738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75a73c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75a73cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a740: 0x0  nop
    ctx->pc = 0x75a740u;
    // NOP
    // 0x75a744: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x75a744u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75a748: 0x0  nop
    ctx->pc = 0x75a748u;
    // NOP
    // 0x75a74c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x75A74Cu;
    {
        const bool branch_taken_0x75a74c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x75A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A74Cu;
        // 0x75a750: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a74c) {
            ctx->pc = 0x75A780u;
            goto label_75a780;
        }
    }
    ctx->pc = 0x75A754u;
    // 0x75a754: 0x3c013f94  lui         $at, 0x3F94
    ctx->pc = 0x75a754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16276 << 16));
    // 0x75a758: 0x342165ae  ori         $at, $at, 0x65AE
    ctx->pc = 0x75a758u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26030);
    // 0x75a75c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75a75cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75a760: 0x0  nop
    ctx->pc = 0x75a760u;
    // NOP
    // 0x75a764: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x75a764u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75a768: 0x0  nop
    ctx->pc = 0x75a768u;
    // NOP
    // 0x75a76c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x75A76Cu;
    {
        const bool branch_taken_0x75a76c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75a76c) {
            ctx->pc = 0x75A780u;
            goto label_75a780;
        }
    }
    ctx->pc = 0x75A774u;
    // 0x75a774: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x75a774u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x75a778: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x75a778u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x75a77c: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x75a77cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_75a780:
    // 0x75a780: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x75A780u;
    {
        const bool branch_taken_0x75a780 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x75A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A780u;
        // 0x75a784: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a780) {
            ctx->pc = 0x75A7A0u;
            goto label_75a7a0;
        }
    }
    ctx->pc = 0x75A788u;
    // 0x75a788: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x75a788u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x75a78c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x75a78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x75a790: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x75A790u;
    {
        const bool branch_taken_0x75a790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A790u;
        // 0x75a794: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a790) {
            ctx->pc = 0x75A7A0u;
            goto label_75a7a0;
        }
    }
    ctx->pc = 0x75A798u;
    // 0x75a798: 0x3113a  dsrl        $v0, $v1, 4
    ctx->pc = 0x75a798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 4);
    // 0x75a79c: 0x30560002  andi        $s6, $v0, 0x2
    ctx->pc = 0x75a79cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_75a7a0:
    // 0x75a7a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75a7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75a7a4: 0x16c2001c  bne         $s6, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x75A7A4u;
    {
        const bool branch_taken_0x75a7a4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x75A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A7A4u;
        // 0x75a7a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a7a4) {
            ctx->pc = 0x75A818u;
            goto label_75a818;
        }
    }
    ctx->pc = 0x75A7ACu;
    // 0x75a7ac: 0x86460010  lh          $a2, 0x10($s2)
    ctx->pc = 0x75a7acu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x75a7b0: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x75a7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x75a7b4: 0x86420012  lh          $v0, 0x12($s2)
    ctx->pc = 0x75a7b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x75a7b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x75a7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a7bc: 0x86430014  lh          $v1, 0x14($s2)
    ctx->pc = 0x75a7bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x75a7c0: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x75a7c0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75a7c4: 0x0  nop
    ctx->pc = 0x75a7c4u;
    // NOP
    // 0x75a7c8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x75a7c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x75a7cc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x75a7ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x75a7d0: 0x0  nop
    ctx->pc = 0x75a7d0u;
    // NOP
    // 0x75a7d4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x75a7d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x75a7d8: 0x3c013a80  lui         $at, 0x3A80
    ctx->pc = 0x75a7d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14976 << 16));
    // 0x75a7dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75a7dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a7e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x75a7e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a7e4: 0x0  nop
    ctx->pc = 0x75a7e4u;
    // NOP
    // 0x75a7e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75a7e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75a7ec: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x75a7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x75a7f0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x75a7f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x75a7f4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x75a7f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a7f8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x75a7f8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x75a7fc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x75a7fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x75a800: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x75a800u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x75a804: 0xe6230018  swc1        $f3, 0x18($s1)
    ctx->pc = 0x75a804u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x75a808: 0xc1d68dc  jal         func_75A370
    ctx->pc = 0x75A808u;
    SET_GPR_U32(ctx, 31, 0x75A810u);
    ctx->pc = 0x75A80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A808u;
    // 0x75a80c: 0xe621001c  swc1        $f1, 0x1C($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A370u, 0x75A808u, 0x75A810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A810u;
label_75a810:
    // 0x75a810: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x75A810u;
    {
        const bool branch_taken_0x75a810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75a810) {
            ctx->pc = 0x75A898u;
            goto label_75a898;
        }
    }
    ctx->pc = 0x75A818u;
label_75a818:
    // 0x75a818: 0x16c2001f  bne         $s6, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x75A818u;
    {
        const bool branch_taken_0x75a818 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x75A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A818u;
        // 0x75a81c: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a818) {
            ctx->pc = 0x75A898u;
            goto label_75a898;
        }
    }
    ctx->pc = 0x75A820u;
    // 0x75a820: 0x9646000a  lhu         $a2, 0xA($s2)
    ctx->pc = 0x75a820u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x75a824: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x75a824u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x75a828: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x75a828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a82c: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x75a82cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x75a830: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x75a830u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x75a834: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x75a834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x75a838: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x75a838u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x75a83c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75a83cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75a840: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x75a840u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x75a844: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x75a844u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x75a848: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x75a848u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75a84c: 0x0  nop
    ctx->pc = 0x75a84cu;
    // NOP
    // 0x75a850: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x75a850u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x75a854: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x75a854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x75a858: 0x0  nop
    ctx->pc = 0x75a858u;
    // NOP
    // 0x75a85c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x75a85cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x75a860: 0x3c013a80  lui         $at, 0x3A80
    ctx->pc = 0x75a860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14976 << 16));
    // 0x75a864: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75a864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75a868: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x75a868u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a86c: 0x0  nop
    ctx->pc = 0x75a86cu;
    // NOP
    // 0x75a870: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x75a870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75a874: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x75a874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x75a878: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x75a878u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x75a87c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x75a87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a880: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x75a880u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x75a884: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x75a884u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x75a888: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x75a888u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x75a88c: 0xe6230018  swc1        $f3, 0x18($s1)
    ctx->pc = 0x75a88cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x75a890: 0xc1d68dc  jal         func_75A370
    ctx->pc = 0x75A890u;
    SET_GPR_U32(ctx, 31, 0x75A898u);
    ctx->pc = 0x75A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A890u;
    // 0x75a894: 0xe621001c  swc1        $f1, 0x1C($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A370u, 0x75A890u, 0x75A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A898u;
label_75a898:
    // 0x75a898: 0x12c00009  beqz        $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x75A898u;
    {
        const bool branch_taken_0x75a898 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A898u;
        // 0x75a89c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a898) {
            ctx->pc = 0x75A8C0u;
            goto label_75a8c0;
        }
    }
    ctx->pc = 0x75A8A0u;
    // 0x75a8a0: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x75A8A0u;
    SET_GPR_U32(ctx, 31, 0x75A8A8u);
    ctx->pc = 0x75A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A8A0u;
    // 0x75a8a4: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x75A8A0u, 0x75A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A8A8u;
label_75a8a8:
    // 0x75a8a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x75a8a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75a8ac: 0x0  nop
    ctx->pc = 0x75a8acu;
    // NOP
    // 0x75a8b0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x75a8b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75a8b4: 0x0  nop
    ctx->pc = 0x75a8b4u;
    // NOP
    // 0x75a8b8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x75A8B8u;
    {
        const bool branch_taken_0x75a8b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A8B8u;
        // 0x75a8bc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a8b8) {
            ctx->pc = 0x75A914u;
            goto label_75a914;
        }
    }
    ctx->pc = 0x75A8C0u;
label_75a8c0:
    // 0x75a8c0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x75a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x75a8c4: 0xc4417bc8  lwc1        $f1, 0x7BC8($v0)
    ctx->pc = 0x75a8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 31688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75a8c8: 0x24647bd8  addiu       $a0, $v1, 0x7BD8
    ctx->pc = 0x75a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31704));
    // 0x75a8cc: 0x24427bc8  addiu       $v0, $v0, 0x7BC8
    ctx->pc = 0x75a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31688));
    // 0x75a8d0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x75a8d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a8d4: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x75a8d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x75a8d8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x75a8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75a8dc: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x75a8dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x75a8e0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x75a8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75a8e4: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x75a8e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x75a8e8: 0x8c627bd8  lw          $v0, 0x7BD8($v1)
    ctx->pc = 0x75a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x877BD8u));
    // 0x75a8ec: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75a8f0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x75a8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x75a8f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x75a8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x75a8f8: 0x31823  negu        $v1, $v1
    ctx->pc = 0x75a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x75a8fc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x75a8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x75a900: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x75a900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x75a904: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x75a904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x75a908: 0x21023  negu        $v0, $v0
    ctx->pc = 0x75a908u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x75a90c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75a910: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x75a910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_75a914:
    // 0x75a914: 0x56800006  bnel        $s4, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x75A914u;
    {
        const bool branch_taken_0x75a914 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x75a914) {
            ctx->pc = 0x75A918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75A914u;
            // 0x75a918: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x75A930u;
            goto label_75a930;
        }
    }
    ctx->pc = 0x75A91Cu;
    // 0x75a91c: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75a91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75a920: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x75a920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a924: 0xc1d68bc  jal         func_75A2F0
    ctx->pc = 0x75A924u;
    SET_GPR_U32(ctx, 31, 0x75A92Cu);
    ctx->pc = 0x75A928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A924u;
    // 0x75a928: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2F0u, 0x75A924u, 0x75A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A92Cu;
label_75a92c:
    // 0x75a92c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x75a92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_75a930:
    // 0x75a930: 0x26900004  addiu       $s0, $s4, 0x4
    ctx->pc = 0x75a930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x75a934: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x75a934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75a938: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x75a938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a93c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x75a93cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x75a940: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x75a940u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a944: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x75a944u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x75a948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75a948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a94c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75a94cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a950: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x75a950u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x75a954: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x75a954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x75a958: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75A958u;
    SET_GPR_U32(ctx, 31, 0x75A960u);
    ctx->pc = 0x75A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A958u;
    // 0x75a95c: 0x86a40000  lh          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75A958u, 0x75A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A960u;
label_75a960:
    // 0x75a960: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x75a960u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x75a964: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75a964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75a968: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x75a968u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x75a96c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x75a96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a970: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x75a970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x75a974: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x75a974u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a978: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x75a978u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x75a97c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75a97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a980: 0x31823  negu        $v1, $v1
    ctx->pc = 0x75a980u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x75a984: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x75a984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75a988: 0xae630010  sw          $v1, 0x10($s3)
    ctx->pc = 0x75a988u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 3));
    // 0x75a98c: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75A98Cu;
    SET_GPR_U32(ctx, 31, 0x75A994u);
    ctx->pc = 0x75A990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A98Cu;
    // 0x75a990: 0x86a40004  lh          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75A98Cu, 0x75A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A994u;
label_75a994:
    // 0x75a994: 0x21823  negu        $v1, $v0
    ctx->pc = 0x75a994u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x75a998: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x75a998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x75a99c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x75a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x75a9a0: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x75a9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a9a4: 0xae630014  sw          $v1, 0x14($s3)
    ctx->pc = 0x75a9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
    // 0x75a9a8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x75a9a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x75a9ac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x75a9acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75a9b0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x75a9b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x75a9b4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x75a9b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x75a9b8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x75a9b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75a9bc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x75a9bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75a9c0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x75a9c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75a9c4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x75a9c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75a9c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x75a9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75a9cc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x75a9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75a9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x75A9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A9D0u;
        // 0x75a9d4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A9D8u;
}
