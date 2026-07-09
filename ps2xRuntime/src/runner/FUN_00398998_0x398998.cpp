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

// Function: FUN_00398998
// Address: 0x398998 - 0x398a70
void FUN_00398998_0x398998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398998_0x398998");
#endif

    switch (ctx->pc) {
        case 0x398998u: goto label_398998;
        case 0x39899cu: goto label_39899c;
        case 0x3989a0u: goto label_3989a0;
        case 0x3989a4u: goto label_3989a4;
        case 0x3989a8u: goto label_3989a8;
        case 0x3989acu: goto label_3989ac;
        case 0x3989b0u: goto label_3989b0;
        case 0x3989b4u: goto label_3989b4;
        case 0x3989b8u: goto label_3989b8;
        case 0x3989bcu: goto label_3989bc;
        case 0x3989c0u: goto label_3989c0;
        case 0x3989c4u: goto label_3989c4;
        case 0x3989c8u: goto label_3989c8;
        case 0x3989ccu: goto label_3989cc;
        case 0x3989d0u: goto label_3989d0;
        case 0x3989d4u: goto label_3989d4;
        case 0x3989d8u: goto label_3989d8;
        case 0x3989dcu: goto label_3989dc;
        case 0x3989e0u: goto label_3989e0;
        case 0x3989e4u: goto label_3989e4;
        case 0x3989e8u: goto label_3989e8;
        case 0x3989ecu: goto label_3989ec;
        case 0x3989f0u: goto label_3989f0;
        case 0x3989f4u: goto label_3989f4;
        case 0x3989f8u: goto label_3989f8;
        case 0x3989fcu: goto label_3989fc;
        case 0x398a00u: goto label_398a00;
        case 0x398a04u: goto label_398a04;
        case 0x398a08u: goto label_398a08;
        case 0x398a0cu: goto label_398a0c;
        case 0x398a10u: goto label_398a10;
        case 0x398a14u: goto label_398a14;
        case 0x398a18u: goto label_398a18;
        case 0x398a1cu: goto label_398a1c;
        case 0x398a20u: goto label_398a20;
        case 0x398a24u: goto label_398a24;
        case 0x398a28u: goto label_398a28;
        case 0x398a2cu: goto label_398a2c;
        case 0x398a30u: goto label_398a30;
        case 0x398a34u: goto label_398a34;
        case 0x398a38u: goto label_398a38;
        case 0x398a3cu: goto label_398a3c;
        case 0x398a40u: goto label_398a40;
        case 0x398a44u: goto label_398a44;
        case 0x398a48u: goto label_398a48;
        case 0x398a4cu: goto label_398a4c;
        case 0x398a50u: goto label_398a50;
        case 0x398a54u: goto label_398a54;
        case 0x398a58u: goto label_398a58;
        case 0x398a5cu: goto label_398a5c;
        case 0x398a60u: goto label_398a60;
        case 0x398a64u: goto label_398a64;
        case 0x398a68u: goto label_398a68;
        case 0x398a6cu: goto label_398a6c;
        default: break;
    }

    ctx->pc = 0x398998u;

label_398998:
    // 0x398998: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x398998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39899c:
    // 0x39899c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39899cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3989a0:
    // 0x3989a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3989a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3989a4:
    // 0x3989a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3989a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3989a8:
    // 0x3989a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3989a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3989ac:
    // 0x3989ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3989b0:
    if (ctx->pc == 0x3989B0u) {
        ctx->pc = 0x3989B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989ACu;
        // 0x3989b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989B4u;
        goto label_3989b4;
    }
    ctx->pc = 0x3989ACu;
    {
        const bool branch_taken_0x3989ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3989B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989ACu;
        // 0x3989b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3989ac) {
            ctx->pc = 0x3989C4u;
            goto label_3989c4;
        }
    }
    ctx->pc = 0x3989B4u;
label_3989b4:
    // 0x3989b4: 0xc0e94f0  jal         func_3A53C0
label_3989b8:
    if (ctx->pc == 0x3989B8u) {
        ctx->pc = 0x3989BCu;
        goto label_3989bc;
    }
    ctx->pc = 0x3989B4u;
    SET_GPR_U32(ctx, 31, 0x3989BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3989B4u, 0x3989BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989BCu;
label_3989bc:
    // 0x3989bc: 0x10000027  b           . + 4 + (0x27 << 2)
label_3989c0:
    if (ctx->pc == 0x3989C0u) {
        ctx->pc = 0x3989C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989BCu;
        // 0x3989c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989C4u;
        goto label_3989c4;
    }
    ctx->pc = 0x3989BCu;
    {
        const bool branch_taken_0x3989bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3989C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989BCu;
        // 0x3989c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3989bc) {
            ctx->pc = 0x398A5Cu;
            goto label_398a5c;
        }
    }
    ctx->pc = 0x3989C4u;
label_3989c4:
    // 0x3989c4: 0xc0e94d2  jal         func_3A5348
label_3989c8:
    if (ctx->pc == 0x3989C8u) {
        ctx->pc = 0x3989C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989C4u;
        // 0x3989c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989CCu;
        goto label_3989cc;
    }
    ctx->pc = 0x3989C4u;
    SET_GPR_U32(ctx, 31, 0x3989CCu);
    ctx->pc = 0x3989C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989C4u;
    // 0x3989c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3989C4u, 0x3989CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989CCu;
label_3989cc:
    // 0x3989cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3989ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3989d0:
    // 0x3989d0: 0xc0e94d2  jal         func_3A5348
label_3989d4:
    if (ctx->pc == 0x3989D4u) {
        ctx->pc = 0x3989D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989D0u;
        // 0x3989d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989D8u;
        goto label_3989d8;
    }
    ctx->pc = 0x3989D0u;
    SET_GPR_U32(ctx, 31, 0x3989D8u);
    ctx->pc = 0x3989D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989D0u;
    // 0x3989d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3989D0u, 0x3989D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989D8u;
label_3989d8:
    // 0x3989d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3989d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3989dc:
    // 0x3989dc: 0xc0e94b8  jal         func_3A52E0
label_3989e0:
    if (ctx->pc == 0x3989E0u) {
        ctx->pc = 0x3989E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989DCu;
        // 0x3989e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989E4u;
        goto label_3989e4;
    }
    ctx->pc = 0x3989DCu;
    SET_GPR_U32(ctx, 31, 0x3989E4u);
    ctx->pc = 0x3989E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989DCu;
    // 0x3989e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3989DCu, 0x3989E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989E4u;
label_3989e4:
    // 0x3989e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3989e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3989e8:
    // 0x3989e8: 0xc0e4d34  jal         func_3934D0
label_3989ec:
    if (ctx->pc == 0x3989ECu) {
        ctx->pc = 0x3989ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989E8u;
        // 0x3989ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989F0u;
        goto label_3989f0;
    }
    ctx->pc = 0x3989E8u;
    SET_GPR_U32(ctx, 31, 0x3989F0u);
    ctx->pc = 0x3989ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989E8u;
    // 0x3989ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3934D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3934D0u, 0x3989E8u, 0x3989F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989F0u;
label_3989f0:
    // 0x3989f0: 0xc0e4d54  jal         func_393550
label_3989f4:
    if (ctx->pc == 0x3989F4u) {
        ctx->pc = 0x3989F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989F0u;
        // 0x3989f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989F8u;
        goto label_3989f8;
    }
    ctx->pc = 0x3989F0u;
    SET_GPR_U32(ctx, 31, 0x3989F8u);
    ctx->pc = 0x3989F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989F0u;
    // 0x3989f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393550u, 0x3989F0u, 0x3989F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989F8u;
label_3989f8:
    // 0x3989f8: 0xc117170  jal         func_45C5C0
label_3989fc:
    if (ctx->pc == 0x3989FCu) {
        ctx->pc = 0x398A00u;
        goto label_398a00;
    }
    ctx->pc = 0x3989F8u;
    SET_GPR_U32(ctx, 31, 0x398A00u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3989F8u, 0x398A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A00u;
label_398a00:
    // 0x398a00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x398a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398a04:
    // 0x398a04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x398a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398a08:
    // 0x398a08: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x398a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_398a0c:
    // 0x398a0c: 0xc115ce6  jal         func_457398
label_398a10:
    if (ctx->pc == 0x398A10u) {
        ctx->pc = 0x398A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A0Cu;
        // 0x398a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A14u;
        goto label_398a14;
    }
    ctx->pc = 0x398A0Cu;
    SET_GPR_U32(ctx, 31, 0x398A14u);
    ctx->pc = 0x398A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A0Cu;
    // 0x398a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x398A0Cu, 0x398A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A14u;
label_398a14:
    // 0x398a14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x398a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398a18:
    // 0x398a18: 0xc0e478c  jal         func_391E30
label_398a1c:
    if (ctx->pc == 0x398A1Cu) {
        ctx->pc = 0x398A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A18u;
        // 0x398a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A20u;
        goto label_398a20;
    }
    ctx->pc = 0x398A18u;
    SET_GPR_U32(ctx, 31, 0x398A20u);
    ctx->pc = 0x398A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A18u;
    // 0x398a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391E30u, 0x398A18u, 0x398A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A20u;
label_398a20:
    // 0x398a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398a24:
    // 0x398a24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x398a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_398a28:
    // 0x398a28: 0xc0e4b4e  jal         func_392D38
label_398a2c:
    if (ctx->pc == 0x398A2Cu) {
        ctx->pc = 0x398A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A28u;
        // 0x398a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A30u;
        goto label_398a30;
    }
    ctx->pc = 0x398A28u;
    SET_GPR_U32(ctx, 31, 0x398A30u);
    ctx->pc = 0x398A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A28u;
    // 0x398a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392D38u, 0x398A28u, 0x398A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A30u;
label_398a30:
    // 0x398a30: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_398a34:
    if (ctx->pc == 0x398A34u) {
        ctx->pc = 0x398A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A30u;
        // 0x398a34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A38u;
        goto label_398a38;
    }
    ctx->pc = 0x398A30u;
    {
        const bool branch_taken_0x398a30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x398A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A30u;
        // 0x398a34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398a30) {
            ctx->pc = 0x398A50u;
            goto label_398a50;
        }
    }
    ctx->pc = 0x398A38u;
label_398a38:
    // 0x398a38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x398a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398a3c:
    // 0x398a3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x398a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_398a40:
    // 0x398a40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x398a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_398a44:
    // 0x398a44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x398a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_398a48:
    // 0x398a48: 0x60f809  jalr        $v1
label_398a4c:
    if (ctx->pc == 0x398A4Cu) {
        ctx->pc = 0x398A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A48u;
        // 0x398a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A50u;
        goto label_398a50;
    }
    ctx->pc = 0x398A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398A50u);
        ctx->pc = 0x398A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A48u;
        // 0x398a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398A48u, 0x398A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398A50u;
label_398a50:
    // 0x398a50: 0xc0e9506  jal         func_3A5418
label_398a54:
    if (ctx->pc == 0x398A54u) {
        ctx->pc = 0x398A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A50u;
        // 0x398a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A58u;
        goto label_398a58;
    }
    ctx->pc = 0x398A50u;
    SET_GPR_U32(ctx, 31, 0x398A58u);
    ctx->pc = 0x398A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A50u;
    // 0x398a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x398A50u, 0x398A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A58u;
label_398a58:
    // 0x398a58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x398a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_398a5c:
    // 0x398a5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x398a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398a60:
    // 0x398a60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x398a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398a64:
    // 0x398a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398a68:
    // 0x398a68: 0x3e00008  jr          $ra
label_398a6c:
    if (ctx->pc == 0x398A6Cu) {
        ctx->pc = 0x398A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A68u;
        // 0x398a6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A70u;
        goto label_fallthrough_0x398a68;
    }
    ctx->pc = 0x398A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A68u;
        // 0x398a6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398a68:
    ctx->pc = 0x398A70u;
}
