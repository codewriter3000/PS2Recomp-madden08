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

// Function: FUN_00368910
// Address: 0x368910 - 0x368a0c
void FUN_00368910_0x368910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368910_0x368910");
#endif

    switch (ctx->pc) {
        case 0x368910u: goto label_368910;
        case 0x368914u: goto label_368914;
        case 0x368918u: goto label_368918;
        case 0x36891cu: goto label_36891c;
        case 0x368920u: goto label_368920;
        case 0x368924u: goto label_368924;
        case 0x368928u: goto label_368928;
        case 0x36892cu: goto label_36892c;
        case 0x368930u: goto label_368930;
        case 0x368934u: goto label_368934;
        case 0x368938u: goto label_368938;
        case 0x36893cu: goto label_36893c;
        case 0x368940u: goto label_368940;
        case 0x368944u: goto label_368944;
        case 0x368948u: goto label_368948;
        case 0x36894cu: goto label_36894c;
        case 0x368950u: goto label_368950;
        case 0x368954u: goto label_368954;
        case 0x368958u: goto label_368958;
        case 0x36895cu: goto label_36895c;
        case 0x368960u: goto label_368960;
        case 0x368964u: goto label_368964;
        case 0x368968u: goto label_368968;
        case 0x36896cu: goto label_36896c;
        case 0x368970u: goto label_368970;
        case 0x368974u: goto label_368974;
        case 0x368978u: goto label_368978;
        case 0x36897cu: goto label_36897c;
        case 0x368980u: goto label_368980;
        case 0x368984u: goto label_368984;
        case 0x368988u: goto label_368988;
        case 0x36898cu: goto label_36898c;
        case 0x368990u: goto label_368990;
        case 0x368994u: goto label_368994;
        case 0x368998u: goto label_368998;
        case 0x36899cu: goto label_36899c;
        case 0x3689a0u: goto label_3689a0;
        case 0x3689a4u: goto label_3689a4;
        case 0x3689a8u: goto label_3689a8;
        case 0x3689acu: goto label_3689ac;
        case 0x3689b0u: goto label_3689b0;
        case 0x3689b4u: goto label_3689b4;
        case 0x3689b8u: goto label_3689b8;
        case 0x3689bcu: goto label_3689bc;
        case 0x3689c0u: goto label_3689c0;
        case 0x3689c4u: goto label_3689c4;
        case 0x3689c8u: goto label_3689c8;
        case 0x3689ccu: goto label_3689cc;
        case 0x3689d0u: goto label_3689d0;
        case 0x3689d4u: goto label_3689d4;
        case 0x3689d8u: goto label_3689d8;
        case 0x3689dcu: goto label_3689dc;
        case 0x3689e0u: goto label_3689e0;
        case 0x3689e4u: goto label_3689e4;
        case 0x3689e8u: goto label_3689e8;
        case 0x3689ecu: goto label_3689ec;
        case 0x3689f0u: goto label_3689f0;
        case 0x3689f4u: goto label_3689f4;
        case 0x3689f8u: goto label_3689f8;
        case 0x3689fcu: goto label_3689fc;
        case 0x368a00u: goto label_368a00;
        case 0x368a04u: goto label_368a04;
        case 0x368a08u: goto label_368a08;
        default: break;
    }

    ctx->pc = 0x368910u;

label_368910:
    // 0x368910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_368914:
    // 0x368914: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368918:
    // 0x368918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36891c:
    // 0x36891c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36891cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_368920:
    // 0x368920: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x368920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368924:
    // 0x368924: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x368924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_368928:
    // 0x368928: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x368928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36892c:
    // 0x36892c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368930:
    // 0x368930: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368934:
    // 0x368934: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368938:
    // 0x368938: 0xc0d74c0  jal         func_35D300
label_36893c:
    if (ctx->pc == 0x36893Cu) {
        ctx->pc = 0x36893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368938u;
        // 0x36893c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368940u;
        goto label_368940;
    }
    ctx->pc = 0x368938u;
    SET_GPR_U32(ctx, 31, 0x368940u);
    ctx->pc = 0x36893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368938u;
    // 0x36893c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368938u, 0x368940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368940u;
label_368940:
    // 0x368940: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_368944:
    if (ctx->pc == 0x368944u) {
        ctx->pc = 0x368944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368940u;
        // 0x368944: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368948u;
        goto label_368948;
    }
    ctx->pc = 0x368940u;
    {
        const bool branch_taken_0x368940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368940) {
            ctx->pc = 0x368944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368940u;
            // 0x368944: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36896Cu;
            goto label_36896c;
        }
    }
    ctx->pc = 0x368948u;
label_368948:
    // 0x368948: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_36894c:
    if (ctx->pc == 0x36894Cu) {
        ctx->pc = 0x36894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368948u;
        // 0x36894c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368950u;
        goto label_368950;
    }
    ctx->pc = 0x368948u;
    {
        const bool branch_taken_0x368948 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x36894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368948u;
        // 0x36894c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368948) {
            ctx->pc = 0x368964u;
            goto label_368964;
        }
    }
    ctx->pc = 0x368950u;
label_368950:
    // 0x368950: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x368950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_368954:
    // 0x368954: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368958:
    // 0x368958: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36895c:
    // 0x36895c: 0x60f809  jalr        $v1
label_368960:
    if (ctx->pc == 0x368960u) {
        ctx->pc = 0x368960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36895Cu;
        // 0x368960: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368964u;
        goto label_368964;
    }
    ctx->pc = 0x36895Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368964u);
        ctx->pc = 0x368960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36895Cu;
        // 0x368960: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36895Cu, 0x368964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368964u;
label_368964:
    // 0x368964: 0x10000023  b           . + 4 + (0x23 << 2)
label_368968:
    if (ctx->pc == 0x368968u) {
        ctx->pc = 0x368968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368964u;
        // 0x368968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36896Cu;
        goto label_36896c;
    }
    ctx->pc = 0x368964u;
    {
        const bool branch_taken_0x368964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368964u;
        // 0x368968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368964) {
            ctx->pc = 0x3689F4u;
            goto label_3689f4;
        }
    }
    ctx->pc = 0x36896Cu;
label_36896c:
    // 0x36896c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x36896cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_368970:
    // 0x368970: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x368970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368974:
    // 0x368974: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x368974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_368978:
    // 0x368978: 0xc0fa262  jal         func_3E8988
label_36897c:
    if (ctx->pc == 0x36897Cu) {
        ctx->pc = 0x36897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368978u;
        // 0x36897c: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368980u;
        goto label_368980;
    }
    ctx->pc = 0x368978u;
    SET_GPR_U32(ctx, 31, 0x368980u);
    ctx->pc = 0x36897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368978u;
    // 0x36897c: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8988u, 0x368978u, 0x368980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368980u;
label_368980:
    // 0x368980: 0xc117a02  jal         func_45E808
label_368984:
    if (ctx->pc == 0x368984u) {
        ctx->pc = 0x368988u;
        goto label_368988;
    }
    ctx->pc = 0x368980u;
    SET_GPR_U32(ctx, 31, 0x368988u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368980u, 0x368988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368988u;
label_368988:
    // 0x368988: 0xc117170  jal         func_45C5C0
label_36898c:
    if (ctx->pc == 0x36898Cu) {
        ctx->pc = 0x36898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368988u;
        // 0x36898c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368990u;
        goto label_368990;
    }
    ctx->pc = 0x368988u;
    SET_GPR_U32(ctx, 31, 0x368990u);
    ctx->pc = 0x36898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368988u;
    // 0x36898c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368988u, 0x368990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368990u;
label_368990:
    // 0x368990: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368994:
    // 0x368994: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x368994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368998:
    // 0x368998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36899c:
    // 0x36899c: 0xc115ce6  jal         func_457398
label_3689a0:
    if (ctx->pc == 0x3689A0u) {
        ctx->pc = 0x3689A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36899Cu;
        // 0x3689a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689A4u;
        goto label_3689a4;
    }
    ctx->pc = 0x36899Cu;
    SET_GPR_U32(ctx, 31, 0x3689A4u);
    ctx->pc = 0x3689A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36899Cu;
    // 0x3689a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36899Cu, 0x3689A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3689A4u;
label_3689a4:
    // 0x3689a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3689a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3689a8:
    // 0x3689a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3689a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3689ac:
    // 0x3689ac: 0xc0d9b60  jal         func_366D80
label_3689b0:
    if (ctx->pc == 0x3689B0u) {
        ctx->pc = 0x3689B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689ACu;
        // 0x3689b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689B4u;
        goto label_3689b4;
    }
    ctx->pc = 0x3689ACu;
    SET_GPR_U32(ctx, 31, 0x3689B4u);
    ctx->pc = 0x3689B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3689ACu;
    // 0x3689b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366D80u, 0x3689ACu, 0x3689B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3689B4u;
label_3689b4:
    // 0x3689b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3689b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3689b8:
    // 0x3689b8: 0xc117a4c  jal         func_45E930
label_3689bc:
    if (ctx->pc == 0x3689BCu) {
        ctx->pc = 0x3689BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689B8u;
        // 0x3689bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689C0u;
        goto label_3689c0;
    }
    ctx->pc = 0x3689B8u;
    SET_GPR_U32(ctx, 31, 0x3689C0u);
    ctx->pc = 0x3689BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3689B8u;
    // 0x3689bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3689B8u, 0x3689C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3689C0u;
label_3689c0:
    // 0x3689c0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3689c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3689c4:
    // 0x3689c4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3689c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3689c8:
    // 0x3689c8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3689c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3689cc:
    // 0x3689cc: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x3689ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_3689d0:
    // 0x3689d0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3689d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3689d4:
    // 0x3689d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3689d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3689d8:
    // 0x3689d8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3689d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3689dc:
    // 0x3689dc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3689dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3689e0:
    // 0x3689e0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3689e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3689e4:
    // 0x3689e4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3689e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3689e8:
    // 0x3689e8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3689e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3689ec:
    // 0x3689ec: 0x40f809  jalr        $v0
label_3689f0:
    if (ctx->pc == 0x3689F0u) {
        ctx->pc = 0x3689F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689ECu;
        // 0x3689f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3689F4u;
        goto label_3689f4;
    }
    ctx->pc = 0x3689ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3689F4u);
        ctx->pc = 0x3689F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3689ECu;
        // 0x3689f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3689ECu, 0x3689F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3689F4u;
label_3689f4:
    // 0x3689f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3689f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3689f8:
    // 0x3689f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3689f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3689fc:
    // 0x3689fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3689fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368a00:
    // 0x368a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368a04:
    // 0x368a04: 0x3e00008  jr          $ra
label_368a08:
    if (ctx->pc == 0x368A08u) {
        ctx->pc = 0x368A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A04u;
        // 0x368a08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A0Cu;
        goto label_fallthrough_0x368a04;
    }
    ctx->pc = 0x368A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A04u;
        // 0x368a08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x368a04:
    ctx->pc = 0x368A0Cu;
}
