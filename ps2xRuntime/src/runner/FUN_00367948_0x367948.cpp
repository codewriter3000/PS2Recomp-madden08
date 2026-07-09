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

// Function: FUN_00367948
// Address: 0x367948 - 0x3679e0
void FUN_00367948_0x367948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367948_0x367948");
#endif

    switch (ctx->pc) {
        case 0x367948u: goto label_367948;
        case 0x36794cu: goto label_36794c;
        case 0x367950u: goto label_367950;
        case 0x367954u: goto label_367954;
        case 0x367958u: goto label_367958;
        case 0x36795cu: goto label_36795c;
        case 0x367960u: goto label_367960;
        case 0x367964u: goto label_367964;
        case 0x367968u: goto label_367968;
        case 0x36796cu: goto label_36796c;
        case 0x367970u: goto label_367970;
        case 0x367974u: goto label_367974;
        case 0x367978u: goto label_367978;
        case 0x36797cu: goto label_36797c;
        case 0x367980u: goto label_367980;
        case 0x367984u: goto label_367984;
        case 0x367988u: goto label_367988;
        case 0x36798cu: goto label_36798c;
        case 0x367990u: goto label_367990;
        case 0x367994u: goto label_367994;
        case 0x367998u: goto label_367998;
        case 0x36799cu: goto label_36799c;
        case 0x3679a0u: goto label_3679a0;
        case 0x3679a4u: goto label_3679a4;
        case 0x3679a8u: goto label_3679a8;
        case 0x3679acu: goto label_3679ac;
        case 0x3679b0u: goto label_3679b0;
        case 0x3679b4u: goto label_3679b4;
        case 0x3679b8u: goto label_3679b8;
        case 0x3679bcu: goto label_3679bc;
        case 0x3679c0u: goto label_3679c0;
        case 0x3679c4u: goto label_3679c4;
        case 0x3679c8u: goto label_3679c8;
        case 0x3679ccu: goto label_3679cc;
        case 0x3679d0u: goto label_3679d0;
        case 0x3679d4u: goto label_3679d4;
        case 0x3679d8u: goto label_3679d8;
        case 0x3679dcu: goto label_3679dc;
        default: break;
    }

    ctx->pc = 0x367948u;

label_367948:
    // 0x367948: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x367948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36794c:
    // 0x36794c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36794cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_367950:
    // 0x367950: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x367950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_367954:
    // 0x367954: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x367954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_367958:
    // 0x367958: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x367958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36795c:
    // 0x36795c: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x36795cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367960:
    // 0x367960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367964:
    // 0x367964: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x367964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367968:
    // 0x367968: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x367968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_36796c:
    // 0x36796c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36796cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367970:
    // 0x367970: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x367970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_367974:
    // 0x367974: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367978:
    // 0x367978: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x367978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_36797c:
    // 0x36797c: 0x40f809  jalr        $v0
label_367980:
    if (ctx->pc == 0x367980u) {
        ctx->pc = 0x367980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36797Cu;
        // 0x367980: 0x8cb100ac  lw          $s1, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367984u;
        goto label_367984;
    }
    ctx->pc = 0x36797Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367984u);
        ctx->pc = 0x367980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36797Cu;
        // 0x367980: 0x8cb100ac  lw          $s1, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36797Cu, 0x367984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367984u;
label_367984:
    // 0x367984: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x367984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367988:
    // 0x367988: 0xc0fa7a4  jal         func_3E9E90
label_36798c:
    if (ctx->pc == 0x36798Cu) {
        ctx->pc = 0x36798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367988u;
        // 0x36798c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367990u;
        goto label_367990;
    }
    ctx->pc = 0x367988u;
    SET_GPR_U32(ctx, 31, 0x367990u);
    ctx->pc = 0x36798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367988u;
    // 0x36798c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x367988u, 0x367990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367990u;
label_367990:
    // 0x367990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367994:
    // 0x367994: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_367998:
    if (ctx->pc == 0x367998u) {
        ctx->pc = 0x367998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367994u;
        // 0x367998: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36799Cu;
        goto label_36799c;
    }
    ctx->pc = 0x367994u;
    {
        const bool branch_taken_0x367994 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x367994) {
            ctx->pc = 0x367998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367994u;
            // 0x367998: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3679CCu;
            goto label_3679cc;
        }
    }
    ctx->pc = 0x36799Cu;
label_36799c:
    // 0x36799c: 0xc0fa5b8  jal         func_3E96E0
label_3679a0:
    if (ctx->pc == 0x3679A0u) {
        ctx->pc = 0x3679A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36799Cu;
        // 0x3679a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679A4u;
        goto label_3679a4;
    }
    ctx->pc = 0x36799Cu;
    SET_GPR_U32(ctx, 31, 0x3679A4u);
    ctx->pc = 0x3679A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36799Cu;
    // 0x3679a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x36799Cu, 0x3679A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3679A4u;
label_3679a4:
    // 0x3679a4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_3679a8:
    if (ctx->pc == 0x3679A8u) {
        ctx->pc = 0x3679A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679A4u;
        // 0x3679a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679ACu;
        goto label_3679ac;
    }
    ctx->pc = 0x3679A4u;
    {
        const bool branch_taken_0x3679a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3679a4) {
            ctx->pc = 0x3679A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3679A4u;
            // 0x3679a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3679CCu;
            goto label_3679cc;
        }
    }
    ctx->pc = 0x3679ACu;
label_3679ac:
    // 0x3679ac: 0xc0fa642  jal         func_3E9908
label_3679b0:
    if (ctx->pc == 0x3679B0u) {
        ctx->pc = 0x3679B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679ACu;
        // 0x3679b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679B4u;
        goto label_3679b4;
    }
    ctx->pc = 0x3679ACu;
    SET_GPR_U32(ctx, 31, 0x3679B4u);
    ctx->pc = 0x3679B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3679ACu;
    // 0x3679b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9908u, 0x3679ACu, 0x3679B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3679B4u;
label_3679b4:
    // 0x3679b4: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
label_3679b8:
    if (ctx->pc == 0x3679B8u) {
        ctx->pc = 0x3679B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679B4u;
        // 0x3679b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679BCu;
        goto label_3679bc;
    }
    ctx->pc = 0x3679B4u;
    {
        const bool branch_taken_0x3679b4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3679B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679B4u;
        // 0x3679b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3679b4) {
            ctx->pc = 0x3679CCu;
            goto label_3679cc;
        }
    }
    ctx->pc = 0x3679BCu;
label_3679bc:
    // 0x3679bc: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3679bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3679c0:
    // 0x3679c0: 0xc0fa952  jal         func_3EA548
label_3679c4:
    if (ctx->pc == 0x3679C4u) {
        ctx->pc = 0x3679C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679C0u;
        // 0x3679c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679C8u;
        goto label_3679c8;
    }
    ctx->pc = 0x3679C0u;
    SET_GPR_U32(ctx, 31, 0x3679C8u);
    ctx->pc = 0x3679C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3679C0u;
    // 0x3679c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA548u, 0x3679C0u, 0x3679C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3679C8u;
label_3679c8:
    // 0x3679c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3679c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3679cc:
    // 0x3679cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3679ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3679d0:
    // 0x3679d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3679d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3679d4:
    // 0x3679d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3679d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3679d8:
    // 0x3679d8: 0x3e00008  jr          $ra
label_3679dc:
    if (ctx->pc == 0x3679DCu) {
        ctx->pc = 0x3679DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679D8u;
        // 0x3679dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679E0u;
        goto label_fallthrough_0x3679d8;
    }
    ctx->pc = 0x3679D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3679DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679D8u;
        // 0x3679dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3679D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3679d8:
    ctx->pc = 0x3679E0u;
}
