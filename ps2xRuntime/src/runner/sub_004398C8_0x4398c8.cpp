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

// Function: sub_004398C8
// Address: 0x4398c8 - 0x439a88
void sub_004398C8_0x4398c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004398C8_0x4398c8");
#endif

    switch (ctx->pc) {
        case 0x439924u: goto label_439924;
        case 0x43994cu: goto label_43994c;
        case 0x439968u: goto label_439968;
        case 0x43997cu: goto label_43997c;
        case 0x439998u: goto label_439998;
        case 0x4399a0u: goto label_4399a0;
        case 0x4399b0u: goto label_4399b0;
        case 0x4399c4u: goto label_4399c4;
        case 0x4399d8u: goto label_4399d8;
        case 0x4399f4u: goto label_4399f4;
        case 0x439a04u: goto label_439a04;
        case 0x439a14u: goto label_439a14;
        case 0x439a38u: goto label_439a38;
        case 0x439a5cu: goto label_439a5c;
        default: break;
    }

    ctx->pc = 0x4398c8u;

    // 0x4398c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4398c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4398cc: 0xa3800d40  sb          $zero, 0xD40($gp)
    ctx->pc = 0x4398ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 3392), (uint8_t)GPR_U32(ctx, 0));
    // 0x4398d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4398d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4398d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4398d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4398d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4398d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4398dc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4398dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4398e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4398e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4398e4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4398e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4398e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4398e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4398ec: 0x141400  sll         $v0, $s4, 16
    ctx->pc = 0x4398ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
    // 0x4398f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4398f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4398f4: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x4398f4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4398f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4398f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4398fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4398fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x439900: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439904: 0x24a5bc80  addiu       $a1, $a1, -0x4380
    ctx->pc = 0x439904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950016));
    // 0x439908: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x439908u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x43990c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439910: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x439910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x439914: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x439914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439918: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x439918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43991c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43991Cu;
    SET_GPR_U32(ctx, 31, 0x439924u);
    ctx->pc = 0x439920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43991Cu;
    // 0x439920: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43991Cu, 0x439924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439924u;
label_439924:
    // 0x439924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439928: 0x5600001f  bnel        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x439928u;
    {
        const bool branch_taken_0x439928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x439928) {
            ctx->pc = 0x43992Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439928u;
            // 0x43992c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4399A8u;
            goto label_4399a8;
        }
    }
    ctx->pc = 0x439930u;
    // 0x439930: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439934: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x439934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439938: 0x24a5bcd0  addiu       $a1, $a1, -0x4330
    ctx->pc = 0x439938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950096));
    // 0x43993c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43993cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439940: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x439940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439944: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439944u;
    SET_GPR_U32(ctx, 31, 0x43994Cu);
    ctx->pc = 0x439948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439944u;
    // 0x439948: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439944u, 0x43994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43994Cu;
label_43994c:
    // 0x43994c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43994cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439950: 0x56000015  bnel        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x439950u;
    {
        const bool branch_taken_0x439950 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x439950) {
            ctx->pc = 0x439954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439950u;
            // 0x439954: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4399A8u;
            goto label_4399a8;
        }
    }
    ctx->pc = 0x439958u;
    // 0x439958: 0x3c044252  lui         $a0, 0x4252
    ctx->pc = 0x439958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16978 << 16));
    // 0x43995c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43995cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439960: 0xc18dde6  jal         func_637798
    ctx->pc = 0x439960u;
    SET_GPR_U32(ctx, 31, 0x439968u);
    ctx->pc = 0x439964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439960u;
    // 0x439964: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x439960u, 0x439968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439968u;
label_439968:
    // 0x439968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43996c: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x43996Cu;
    {
        const bool branch_taken_0x43996c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x43996c) {
            ctx->pc = 0x439970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43996Cu;
            // 0x439970: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4399A8u;
            goto label_4399a8;
        }
    }
    ctx->pc = 0x439974u;
    // 0x439974: 0xc10e276  jal         func_4389D8
    ctx->pc = 0x439974u;
    SET_GPR_U32(ctx, 31, 0x43997Cu);
    ctx->pc = 0x4389D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4389D8u, 0x439974u, 0x43997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43997Cu;
label_43997c:
    // 0x43997c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43997cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439980: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x439980u;
    {
        const bool branch_taken_0x439980 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x439980) {
            ctx->pc = 0x439984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439980u;
            // 0x439984: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4399A8u;
            goto label_4399a8;
        }
    }
    ctx->pc = 0x439988u;
    // 0x439988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x439988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43998c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43998cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439990: 0xc10e352  jal         func_438D48
    ctx->pc = 0x439990u;
    SET_GPR_U32(ctx, 31, 0x439998u);
    ctx->pc = 0x439994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439990u;
    // 0x439994: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x438D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438D48u, 0x439990u, 0x439998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439998u;
label_439998:
    // 0x439998: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x439998u;
    SET_GPR_U32(ctx, 31, 0x4399A0u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x439998u, 0x4399A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4399A0u;
label_4399a0:
    // 0x4399a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4399a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4399a4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4399a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_4399a8:
    // 0x4399a8: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x4399A8u;
    SET_GPR_U32(ctx, 31, 0x4399B0u);
    ctx->pc = 0x4399ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4399A8u;
    // 0x4399ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x4399A8u, 0x4399B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4399B0u;
label_4399b0:
    // 0x4399b0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4399b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4399b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4399B4u;
    {
        const bool branch_taken_0x4399b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4399b4) {
            ctx->pc = 0x4399D0u;
            goto label_4399d0;
        }
    }
    ctx->pc = 0x4399BCu;
    // 0x4399bc: 0xc18d35c  jal         func_634D70
    ctx->pc = 0x4399BCu;
    SET_GPR_U32(ctx, 31, 0x4399C4u);
    ctx->pc = 0x4399C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4399BCu;
    // 0x4399c0: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x634D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634D70u, 0x4399BCu, 0x4399C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4399C4u;
label_4399c4:
    // 0x4399c4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4399c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4399c8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4399C8u;
    {
        const bool branch_taken_0x4399c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4399CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4399C8u;
        // 0x4399cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4399c8) {
            ctx->pc = 0x4399E0u;
            goto label_4399e0;
        }
    }
    ctx->pc = 0x4399D0u;
label_4399d0:
    // 0x4399d0: 0xc10e1e8  jal         func_4387A0
    ctx->pc = 0x4399D0u;
    SET_GPR_U32(ctx, 31, 0x4399D8u);
    ctx->pc = 0x4399D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4399D0u;
    // 0x4399d4: 0x240400c8  addiu       $a0, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4387A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4387A0u, 0x4399D0u, 0x4399D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4399D8u;
label_4399d8:
    // 0x4399d8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4399D8u;
    {
        const bool branch_taken_0x4399d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4399DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4399D8u;
        // 0x4399dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4399d8) {
            ctx->pc = 0x439A64u;
            goto label_439a64;
        }
    }
    ctx->pc = 0x4399E0u;
label_4399e0:
    // 0x4399e0: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x4399e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x4399e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4399E4u;
    {
        const bool branch_taken_0x4399e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4399e4) {
            ctx->pc = 0x4399FCu;
            goto label_4399fc;
        }
    }
    ctx->pc = 0x4399ECu;
    // 0x4399ec: 0xc10e1e8  jal         func_4387A0
    ctx->pc = 0x4399ECu;
    SET_GPR_U32(ctx, 31, 0x4399F4u);
    ctx->pc = 0x4399F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4399ECu;
    // 0x4399f0: 0x240400af  addiu       $a0, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4387A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4387A0u, 0x4399ECu, 0x4399F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4399F4u;
label_4399f4:
    // 0x4399f4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4399F4u;
    {
        const bool branch_taken_0x4399f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4399F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4399F4u;
        // 0x4399f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4399f4) {
            ctx->pc = 0x439A64u;
            goto label_439a64;
        }
    }
    ctx->pc = 0x4399FCu;
label_4399fc:
    // 0x4399fc: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x4399FCu;
    SET_GPR_U32(ctx, 31, 0x439A04u);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x4399FCu, 0x439A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439A04u;
label_439a04:
    // 0x439a04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x439A04u;
    {
        const bool branch_taken_0x439a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x439a04) {
            ctx->pc = 0x439A1Cu;
            goto label_439a1c;
        }
    }
    ctx->pc = 0x439A0Cu;
    // 0x439a0c: 0xc10e1e8  jal         func_4387A0
    ctx->pc = 0x439A0Cu;
    SET_GPR_U32(ctx, 31, 0x439A14u);
    ctx->pc = 0x439A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439A0Cu;
    // 0x439a10: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4387A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4387A0u, 0x439A0Cu, 0x439A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439A14u;
label_439a14:
    // 0x439a14: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x439A14u;
    {
        const bool branch_taken_0x439a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439A14u;
        // 0x439a18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439a14) {
            ctx->pc = 0x439A64u;
            goto label_439a64;
        }
    }
    ctx->pc = 0x439A1Cu;
label_439a1c:
    // 0x439a1c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x439A1Cu;
    {
        const bool branch_taken_0x439a1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x439A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439A1Cu;
        // 0x439a20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439a1c) {
            ctx->pc = 0x439A64u;
            goto label_439a64;
        }
    }
    ctx->pc = 0x439A24u;
    // 0x439a24: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439a28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439a2c: 0x24a5bd10  addiu       $a1, $a1, -0x42F0
    ctx->pc = 0x439a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950160));
    // 0x439a30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439A30u;
    SET_GPR_U32(ctx, 31, 0x439A38u);
    ctx->pc = 0x439A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439A30u;
    // 0x439a34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439A30u, 0x439A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439A38u;
label_439a38:
    // 0x439a38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439a3c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x439A3Cu;
    {
        const bool branch_taken_0x439a3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x439A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439A3Cu;
        // 0x439a40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439a3c) {
            ctx->pc = 0x439A64u;
            goto label_439a64;
        }
    }
    ctx->pc = 0x439A44u;
    // 0x439a44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x439a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439a4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x439a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439a50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x439a50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439a54: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x439A54u;
    SET_GPR_U32(ctx, 31, 0x439A5Cu);
    ctx->pc = 0x439A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439A54u;
    // 0x439a58: 0x37a80002  ori         $t0, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x439A54u, 0x439A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439A5Cu;
label_439a5c:
    // 0x439a5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439a60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x439a60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_439a64:
    // 0x439a64: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x439a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x439a68: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x439a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x439a6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x439a6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x439a70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x439a70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x439a74: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x439a74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x439a78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x439A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439A7Cu;
        // 0x439a80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439A84u;
    // 0x439a84: 0x0  nop
    ctx->pc = 0x439a84u;
    // NOP
}
