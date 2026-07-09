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

// Function: FUN_005d18d8
// Address: 0x5d18d8 - 0x5d1d78
void FUN_005d18d8_0x5d18d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d18d8_0x5d18d8");
#endif

    switch (ctx->pc) {
        case 0x5d1914u: goto label_5d1914;
        case 0x5d1934u: goto label_5d1934;
        case 0x5d19d4u: goto label_5d19d4;
        case 0x5d1ad8u: goto label_5d1ad8;
        case 0x5d1ae0u: goto label_5d1ae0;
        case 0x5d1b04u: goto label_5d1b04;
        case 0x5d1b0cu: goto label_5d1b0c;
        case 0x5d1b1cu: goto label_5d1b1c;
        case 0x5d1b70u: goto label_5d1b70;
        case 0x5d1b84u: goto label_5d1b84;
        case 0x5d1bccu: goto label_5d1bcc;
        case 0x5d1bdcu: goto label_5d1bdc;
        case 0x5d1be4u: goto label_5d1be4;
        case 0x5d1c14u: goto label_5d1c14;
        case 0x5d1c24u: goto label_5d1c24;
        case 0x5d1c3cu: goto label_5d1c3c;
        case 0x5d1c68u: goto label_5d1c68;
        case 0x5d1c88u: goto label_5d1c88;
        case 0x5d1ca8u: goto label_5d1ca8;
        case 0x5d1cb8u: goto label_5d1cb8;
        case 0x5d1cccu: goto label_5d1ccc;
        case 0x5d1d10u: goto label_5d1d10;
        default: break;
    }

    ctx->pc = 0x5d18d8u;

    // 0x5d18d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5d18d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5d18dc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5d18dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5d18e0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5d18e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5d18e4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5d18e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d18e8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5d18e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5d18ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5d18ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d18f0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5d18f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5d18f4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5d18f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d18f8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5d18f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5d18fc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5d18fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1900: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5d1900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5d1904: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5d1904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5d1908: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d1908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d190c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D190Cu;
    SET_GPR_U32(ctx, 31, 0x5D1914u);
    ctx->pc = 0x5D1910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D190Cu;
    // 0x5d1910: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D190Cu, 0x5D1914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1914u;
label_5d1914:
    // 0x5d1914: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5d1914u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1918: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d1918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d191c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d191cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1920: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d1920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1924: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5d1924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5d1928: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x5d1928u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5d192c: 0xc1742d0  jal         func_5D0B40
    ctx->pc = 0x5D192Cu;
    SET_GPR_U32(ctx, 31, 0x5D1934u);
    ctx->pc = 0x5D1930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D192Cu;
    // 0x5d1930: 0x2c540001  sltiu       $s4, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0B40u, 0x5D192Cu, 0x5D1934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1934u;
label_5d1934:
    // 0x5d1934: 0x86320ba0  lh          $s2, 0xBA0($s1)
    ctx->pc = 0x5d1934u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x5d1938: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5d1938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5d193c: 0x86300b9a  lh          $s0, 0xB9A($s1)
    ctx->pc = 0x5d193cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x5d1940: 0x92282a  slt         $a1, $a0, $s2
    ctx->pc = 0x5d1940u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x5d1944: 0x26420007  addiu       $v0, $s2, 0x7
    ctx->pc = 0x5d1944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 7));
    // 0x5d1948: 0x86330ba2  lh          $s3, 0xBA2($s1)
    ctx->pc = 0x5d1948u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2978)));
    // 0x5d194c: 0x90202a  slt         $a0, $a0, $s0
    ctx->pc = 0x5d194cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5d1950: 0x245100b  movn        $v0, $s2, $a1
    ctx->pc = 0x5d1950u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x5d1954: 0x2603000f  addiu       $v1, $s0, 0xF
    ctx->pc = 0x5d1954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x5d1958: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x5d1958u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x5d195c: 0x204180b  movn        $v1, $s0, $a0
    ctx->pc = 0x5d195cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x5d1960: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x5d1960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5d1964: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x5d1964u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x5d1968: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d1968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d196c: 0x3c013b59  lui         $at, 0x3B59
    ctx->pc = 0x5d196cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15193 << 16));
    // 0x5d1970: 0x3421ba42  ori         $at, $at, 0xBA42
    ctx->pc = 0x5d1970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47682);
    // 0x5d1974: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1978: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5d1978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d197c: 0x0  nop
    ctx->pc = 0x5d197cu;
    // NOP
    // 0x5d1980: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d1980u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d1984: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D1984u;
    {
        const bool branch_taken_0x5d1984 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1984u;
        // 0x5d1988: 0x46001082  mul.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1984) {
            ctx->pc = 0x5D19ACu;
            goto label_5d19ac;
        }
    }
    ctx->pc = 0x5D198Cu;
    // 0x5d198c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5d198cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5d1990: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d1990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d1994: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1998: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5d1998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5d199c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d199cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d19a0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5d19a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5d19a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D19A4u;
    {
        const bool branch_taken_0x5d19a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D19A4u;
        // 0x5d19a8: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d19a4) {
            ctx->pc = 0x5D19C0u;
            goto label_5d19c0;
        }
    }
    ctx->pc = 0x5D19ACu;
label_5d19ac:
    // 0x5d19ac: 0x3c013ef5  lui         $at, 0x3EF5
    ctx->pc = 0x5d19acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16117 << 16));
    // 0x5d19b0: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5d19b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5d19b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d19b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d19b8: 0x0  nop
    ctx->pc = 0x5d19b8u;
    // NOP
    // 0x5d19bc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5d19bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_5d19c0:
    // 0x5d19c0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5d19c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5d19c4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d19c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d19c8: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x5d19c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x5d19cc: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x5D19CCu;
    SET_GPR_U32(ctx, 31, 0x5D19D4u);
    ctx->pc = 0x5D19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D19CCu;
    // 0x5d19d0: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x5D19CCu, 0x5D19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D19D4u;
label_5d19d4:
    // 0x5d19d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5d19d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d19d8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D19D8u;
    {
        const bool branch_taken_0x5d19d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D19D8u;
        // 0x5d19dc: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d19d8) {
            ctx->pc = 0x5D19FCu;
            goto label_5d19fc;
        }
    }
    ctx->pc = 0x5D19E0u;
    // 0x5d19e0: 0x90430039  lbu         $v1, 0x39($v0)
    ctx->pc = 0x5d19e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x5d19e4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D19E4u;
    {
        const bool branch_taken_0x5d19e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D19E4u;
        // 0x5d19e8: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d19e4) {
            ctx->pc = 0x5D19FCu;
            goto label_5d19fc;
        }
    }
    ctx->pc = 0x5D19ECu;
    // 0x5d19ec: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5d19ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5d19f0: 0xc4217570  lwc1        $f1, 0x7570($at)
    ctx->pc = 0x5d19f0u;
    { uint32_t bits = FAST_READ32(0x907570u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d19f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d19f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d19f8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5d19f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5d19fc:
    // 0x5d19fc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x5d19fcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1a00: 0x0  nop
    ctx->pc = 0x5d1a00u;
    // NOP
    // 0x5d1a04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5d1a04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5d1a08: 0x3c0139cd  lui         $at, 0x39CD
    ctx->pc = 0x5d1a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14797 << 16));
    // 0x5d1a0c: 0x34219a68  ori         $at, $at, 0x9A68
    ctx->pc = 0x5d1a0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39528);
    // 0x5d1a10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d1a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1a14: 0x44952800  mtc1        $s5, $f5
    ctx->pc = 0x5d1a14u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5d1a18: 0x0  nop
    ctx->pc = 0x5d1a18u;
    // NOP
    // 0x5d1a1c: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x5d1a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x5d1a20: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5d1a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5d1a24: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d1a24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d1a28: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x5d1a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x5d1a2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1a30: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d1a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d1a34: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d1a34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d1a38: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x5d1a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x5d1a3c: 0x46022942  mul.s       $f5, $f5, $f2
    ctx->pc = 0x5d1a3cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x5d1a40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d1a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d1a44: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x5d1a44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x5d1a48: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5d1a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5d1a4c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x5d1a4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5d1a50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5d1a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5d1a54: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x5d1a54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x5d1a58: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x5d1a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5d1a5c: 0x246359a0  addiu       $v1, $v1, 0x59A0
    ctx->pc = 0x5d1a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22944));
    // 0x5d1a60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5d1a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5d1a64: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x5d1a64u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x5d1a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d1a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d1a6c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5d1a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d1a70: 0x131943  sra         $v1, $s3, 5
    ctx->pc = 0x5d1a70u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 19), 5));
    // 0x5d1a74: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5d1a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5d1a78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5d1a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5d1a7c: 0x46051902  mul.s       $f4, $f3, $f5
    ctx->pc = 0x5d1a7cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x5d1a80: 0x244259c0  addiu       $v0, $v0, 0x59C0
    ctx->pc = 0x5d1a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22976));
    // 0x5d1a84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d1a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d1a88: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5d1a88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5d1a8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d1a90: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d1a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d1a94: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x5d1a94u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x5d1a98: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x5d1a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d1a9c: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x5d1a9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5d1aa0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d1aa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d1aa4: 0xe7a5000c  swc1        $f5, 0xC($sp)
    ctx->pc = 0x5d1aa4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x5d1aa8: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x5d1aa8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x5d1aac: 0x46002046  mov.s       $f1, $f4
    ctx->pc = 0x5d1aacu;
    ctx->f[1] = FPU_MOV_S(ctx->f[4]);
    // 0x5d1ab0: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x5d1ab0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5d1ab4: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x5d1ab4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d1ab8: 0x0  nop
    ctx->pc = 0x5d1ab8u;
    // NOP
    // 0x5d1abc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5D1ABCu;
    {
        const bool branch_taken_0x5d1abc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1ABCu;
        // 0x5d1ac0: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1abc) {
            ctx->pc = 0x5D1AC8u;
            goto label_5d1ac8;
        }
    }
    ctx->pc = 0x5D1AC4u;
    // 0x5d1ac4: 0x46140069  min.s       $f1, $f0, $f20
    ctx->pc = 0x5d1ac4u;
    ctx->f[1] = std::min(ctx->f[0], ctx->f[20]);
label_5d1ac8:
    // 0x5d1ac8: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1ac8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5d1acc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x5d1accu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5d1ad0: 0xc174310  jal         func_5D0C40
    ctx->pc = 0x5D1AD0u;
    SET_GPR_U32(ctx, 31, 0x5D1AD8u);
    ctx->pc = 0x5D1AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1AD0u;
    // 0x5d1ad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0C40u, 0x5D1AD0u, 0x5D1AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1AD8u;
label_5d1ad8:
    // 0x5d1ad8: 0xc174118  jal         func_5D0460
    ctx->pc = 0x5D1AD8u;
    SET_GPR_U32(ctx, 31, 0x5D1AE0u);
    ctx->pc = 0x5D1ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1AD8u;
    // 0x5d1adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0460u, 0x5D1AD8u, 0x5D1AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1AE0u;
label_5d1ae0:
    // 0x5d1ae0: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5d1ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5d1ae4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d1ae4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d1ae8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d1ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d1aec: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d1af0: 0x460200c2  mul.s       $f3, $f0, $f2
    ctx->pc = 0x5d1af0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5d1af4: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x5d1af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x5d1af8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x5d1af8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x5d1afc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D1AFCu;
    SET_GPR_U32(ctx, 31, 0x5D1B04u);
    ctx->pc = 0x5D1B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1AFCu;
    // 0x5d1b00: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D1AFCu, 0x5D1B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1B04u;
label_5d1b04:
    // 0x5d1b04: 0xc1743ca  jal         func_5D0F28
    ctx->pc = 0x5D1B04u;
    SET_GPR_U32(ctx, 31, 0x5D1B0Cu);
    ctx->pc = 0x5D1B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1B04u;
    // 0x5d1b08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0F28u, 0x5D1B04u, 0x5D1B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1B0Cu;
label_5d1b0c:
    // 0x5d1b0c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d1b10: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5d1b10u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5d1b14: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5D1B14u;
    SET_GPR_U32(ctx, 31, 0x5D1B1Cu);
    ctx->pc = 0x5D1B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1B14u;
    // 0x5d1b18: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5D1B14u, 0x5D1B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1B1Cu;
label_5d1b1c:
    // 0x5d1b1c: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x5d1b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d1b20: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5d1b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5d1b24: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d1b24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d1b28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1b28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1b2c: 0x0  nop
    ctx->pc = 0x5d1b2cu;
    // NOP
    // 0x5d1b30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d1b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d1b34: 0x0  nop
    ctx->pc = 0x5d1b34u;
    // NOP
    // 0x5d1b38: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5D1B38u;
    {
        const bool branch_taken_0x5d1b38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D1B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1B38u;
        // 0x5d1b3c: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1b38) {
            ctx->pc = 0x5D1B64u;
            goto label_5d1b64;
        }
    }
    ctx->pc = 0x5D1B40u;
    // 0x5d1b40: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5d1b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5d1b44: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d1b44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d1b48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1b4c: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x5d1b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5d1b50: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5d1b50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5d1b54: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x5d1b54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5d1b58: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x5d1b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x5d1b5c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5d1b5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5d1b60: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1b60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5d1b64:
    // 0x5d1b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d1b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1b68: 0xc17440c  jal         func_5D1030
    ctx->pc = 0x5D1B68u;
    SET_GPR_U32(ctx, 31, 0x5D1B70u);
    ctx->pc = 0x5D1B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1B68u;
    // 0x5d1b6c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1030u, 0x5D1B68u, 0x5D1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1B70u;
label_5d1b70:
    // 0x5d1b70: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d1b74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d1b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1b78: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5d1b78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5d1b7c: 0xc13b6cc  jal         func_4EDB30
    ctx->pc = 0x5D1B7Cu;
    SET_GPR_U32(ctx, 31, 0x5D1B84u);
    ctx->pc = 0x5D1B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1B7Cu;
    // 0x5d1b80: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EDB30u, 0x5D1B7Cu, 0x5D1B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1B84u;
label_5d1b84:
    // 0x5d1b84: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D1B84u;
    {
        const bool branch_taken_0x5d1b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1b84) {
            ctx->pc = 0x5D1BBCu;
            goto label_5d1bbc;
        }
    }
    ctx->pc = 0x5D1B8Cu;
    // 0x5d1b8c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D1B8Cu;
    {
        const bool branch_taken_0x5d1b8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1B8Cu;
        // 0x5d1b90: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1b8c) {
            ctx->pc = 0x5D1BA8u;
            goto label_5d1ba8;
        }
    }
    ctx->pc = 0x5D1B94u;
    // 0x5d1b94: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x5d1b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x5d1b98: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5d1b98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5d1b9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d1b9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1ba0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5D1BA0u;
    {
        const bool branch_taken_0x5d1ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1BA0u;
        // 0x5d1ba4: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1ba0) {
            ctx->pc = 0x5D1BB8u;
            goto label_5d1bb8;
        }
    }
    ctx->pc = 0x5D1BA8u;
label_5d1ba8:
    // 0x5d1ba8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5d1ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5d1bac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d1bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1bb0: 0x0  nop
    ctx->pc = 0x5d1bb0u;
    // NOP
    // 0x5d1bb4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d1bb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_5d1bb8:
    // 0x5d1bb8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5d1bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5d1bbc:
    // 0x5d1bbc: 0x16800013  bnez        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x5D1BBCu;
    {
        const bool branch_taken_0x5d1bbc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1BBCu;
        // 0x5d1bc0: 0xc7ac0008  lwc1        $f12, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1bbc) {
            ctx->pc = 0x5D1C0Cu;
            goto label_5d1c0c;
        }
    }
    ctx->pc = 0x5D1BC4u;
    // 0x5d1bc4: 0xc18442c  jal         func_6110B0
    ctx->pc = 0x5D1BC4u;
    SET_GPR_U32(ctx, 31, 0x5D1BCCu);
    ctx->pc = 0x5D1BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1BC4u;
    // 0x5d1bc8: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6110B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6110B0u, 0x5D1BC4u, 0x5D1BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1BCCu;
label_5d1bcc:
    // 0x5d1bcc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D1BCCu;
    {
        const bool branch_taken_0x5d1bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1bcc) {
            ctx->pc = 0x5D1C04u;
            goto label_5d1c04;
        }
    }
    ctx->pc = 0x5D1BD4u;
    // 0x5d1bd4: 0xc184416  jal         func_611058
    ctx->pc = 0x5D1BD4u;
    SET_GPR_U32(ctx, 31, 0x5D1BDCu);
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x5D1BD4u, 0x5D1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1BDCu;
label_5d1bdc:
    // 0x5d1bdc: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x5D1BDCu;
    SET_GPR_U32(ctx, 31, 0x5D1BE4u);
    ctx->pc = 0x5D1BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1BDCu;
    // 0x5d1be0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x5D1BDCu, 0x5D1BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1BE4u;
label_5d1be4:
    // 0x5d1be4: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D1BE4u;
    {
        const bool branch_taken_0x5d1be4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1BE4u;
        // 0x5d1be8: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1be4) {
            ctx->pc = 0x5D1C04u;
            goto label_5d1c04;
        }
    }
    ctx->pc = 0x5D1BECu;
    // 0x5d1bec: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5d1becu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5d1bf0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d1bf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d1bf4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d1bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1bf8: 0x0  nop
    ctx->pc = 0x5d1bf8u;
    // NOP
    // 0x5d1bfc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5d1bfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5d1c00: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5d1c00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5d1c04:
    // 0x5d1c04: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x5D1C04u;
    {
        const bool branch_taken_0x5d1c04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1C04u;
        // 0x5d1c08: 0xc7ac0008  lwc1        $f12, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1c04) {
            ctx->pc = 0x5D1CA0u;
            goto label_5d1ca0;
        }
    }
    ctx->pc = 0x5D1C0Cu;
label_5d1c0c:
    // 0x5d1c0c: 0xc123858  jal         func_48E160
    ctx->pc = 0x5D1C0Cu;
    SET_GPR_U32(ctx, 31, 0x5D1C14u);
    ctx->pc = 0x5D1C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1C0Cu;
    // 0x5d1c10: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E160u, 0x5D1C0Cu, 0x5D1C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1C14u;
label_5d1c14:
    // 0x5d1c14: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5d1c14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1c18: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5d1c18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5d1c1c: 0xc1869ec  jal         func_61A7B0
    ctx->pc = 0x5D1C1Cu;
    SET_GPR_U32(ctx, 31, 0x5D1C24u);
    ctx->pc = 0x5D1C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1C1Cu;
    // 0x5d1c20: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A7B0u, 0x5D1C1Cu, 0x5D1C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1C24u;
label_5d1c24:
    // 0x5d1c24: 0x27b0000c  addiu       $s0, $sp, 0xC
    ctx->pc = 0x5d1c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5d1c28: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5d1c28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1c2c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x5d1c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5d1c30: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5d1c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5d1c34: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D1C34u;
    SET_GPR_U32(ctx, 31, 0x5D1C3Cu);
    ctx->pc = 0x5D1C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1C34u;
    // 0x5d1c38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D1C34u, 0x5D1C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1C3Cu;
label_5d1c3c:
    // 0x5d1c3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D1C3Cu;
    {
        const bool branch_taken_0x5d1c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1C3Cu;
        // 0x5d1c40: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1c3c) {
            ctx->pc = 0x5D1C54u;
            goto label_5d1c54;
        }
    }
    ctx->pc = 0x5D1C44u;
    // 0x5d1c44: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x5d1c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d1c48: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5d1c48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5d1c4c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5d1c4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5d1c50: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1c50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5d1c54:
    // 0x5d1c54: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5d1c54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1c58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5d1c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1c5c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x5d1c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5d1c60: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D1C60u;
    SET_GPR_U32(ctx, 31, 0x5D1C68u);
    ctx->pc = 0x5D1C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1C60u;
    // 0x5d1c64: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D1C60u, 0x5D1C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1C68u;
label_5d1c68:
    // 0x5d1c68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D1C68u;
    {
        const bool branch_taken_0x5d1c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1C68u;
        // 0x5d1c6c: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1c68) {
            ctx->pc = 0x5D1C80u;
            goto label_5d1c80;
        }
    }
    ctx->pc = 0x5D1C70u;
    // 0x5d1c70: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x5d1c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d1c74: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5d1c74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5d1c78: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5d1c78u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5d1c7c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1c7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5d1c80:
    // 0x5d1c80: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x5D1C80u;
    SET_GPR_U32(ctx, 31, 0x5D1C88u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x5D1C80u, 0x5D1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1C88u;
label_5d1c88:
    // 0x5d1c88: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5D1C88u;
    {
        const bool branch_taken_0x5d1c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1C88u;
        // 0x5d1c8c: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1c88) {
            ctx->pc = 0x5D1D1Cu;
            goto label_5d1d1c;
        }
    }
    ctx->pc = 0x5D1C90u;
    // 0x5d1c90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1c94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1c94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1c98: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5D1C98u;
    {
        const bool branch_taken_0x5d1c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1C98u;
        // 0x5d1c9c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1c98) {
            ctx->pc = 0x5D1D18u;
            goto label_5d1d18;
        }
    }
    ctx->pc = 0x5D1CA0u;
label_5d1ca0:
    // 0x5d1ca0: 0xc18692c  jal         func_61A4B0
    ctx->pc = 0x5D1CA0u;
    SET_GPR_U32(ctx, 31, 0x5D1CA8u);
    ctx->pc = 0x5D1CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1CA0u;
    // 0x5d1ca4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A4B0u, 0x5D1CA0u, 0x5D1CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1CA8u;
label_5d1ca8:
    // 0x5d1ca8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5d1ca8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1cac: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5d1cacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5d1cb0: 0xc1238a0  jal         func_48E280
    ctx->pc = 0x5D1CB0u;
    SET_GPR_U32(ctx, 31, 0x5D1CB8u);
    ctx->pc = 0x5D1CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1CB0u;
    // 0x5d1cb4: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E280u, 0x5D1CB0u, 0x5D1CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1CB8u;
label_5d1cb8:
    // 0x5d1cb8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5d1cb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1cbc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5d1cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5d1cc0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5d1cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5d1cc4: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D1CC4u;
    SET_GPR_U32(ctx, 31, 0x5D1CCCu);
    ctx->pc = 0x5D1CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1CC4u;
    // 0x5d1cc8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D1CC4u, 0x5D1CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1CCCu;
label_5d1ccc:
    // 0x5d1ccc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D1CCCu;
    {
        const bool branch_taken_0x5d1ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1CCCu;
        // 0x5d1cd0: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1ccc) {
            ctx->pc = 0x5D1CFCu;
            goto label_5d1cfc;
        }
    }
    ctx->pc = 0x5D1CD4u;
    // 0x5d1cd4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1cd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d1cd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d1cdc: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d1ce0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5d1ce0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5d1ce4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5d1ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5d1ce8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5d1ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5d1cec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5d1cecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5d1cf0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5d1cf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5d1cf4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5d1cf4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5d1cf8: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1cf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5d1cfc:
    // 0x5d1cfc: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5d1cfcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d1d00: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5d1d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d1d04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d1d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1d08: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D1D08u;
    SET_GPR_U32(ctx, 31, 0x5D1D10u);
    ctx->pc = 0x5D1D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1D08u;
    // 0x5d1d0c: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D1D08u, 0x5D1D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1D10u;
label_5d1d10:
    // 0x5d1d10: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D1D10u;
    {
        const bool branch_taken_0x5d1d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1d10) {
            ctx->pc = 0x5D1D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D1D10u;
            // 0x5d1d14: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D1D18u;
            goto label_5d1d18;
        }
    }
    ctx->pc = 0x5D1D18u;
label_5d1d18:
    // 0x5d1d18: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5d1d1c:
    // 0x5d1d1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d1d1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1d20: 0x0  nop
    ctx->pc = 0x5d1d20u;
    // NOP
    // 0x5d1d24: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5d1d24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d1d28: 0x0  nop
    ctx->pc = 0x5d1d28u;
    // NOP
    // 0x5d1d2c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5D1D2Cu;
    {
        const bool branch_taken_0x5d1d2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d1d2c) {
            ctx->pc = 0x5D1D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D1D2Cu;
            // 0x5d1d30: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D1D44u;
            goto label_5d1d44;
        }
    }
    ctx->pc = 0x5D1D34u;
    // 0x5d1d34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1d38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1d3c: 0x0  nop
    ctx->pc = 0x5d1d3cu;
    // NOP
    // 0x5d1d40: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x5d1d40u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_5d1d44:
    // 0x5d1d44: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5d1d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d1d48: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x5d1d48u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x5d1d4c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5d1d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d1d50: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5d1d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d1d54: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5d1d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d1d58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5d1d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d1d5c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5d1d5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d1d60: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5d1d60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d1d64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d1d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d1d68: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5d1d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d1d6c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5d1d6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5d1d70: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1D70u;
        // 0x5d1d74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1D78u;
}
