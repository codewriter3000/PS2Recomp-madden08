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

// Function: FUN_006727a0
// Address: 0x6727a0 - 0x672d10
void FUN_006727a0_0x6727a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006727a0_0x6727a0");
#endif

    switch (ctx->pc) {
        case 0x6727b4u: goto label_6727b4;
        case 0x6727bcu: goto label_6727bc;
        case 0x6727ccu: goto label_6727cc;
        case 0x6727d4u: goto label_6727d4;
        case 0x6727e4u: goto label_6727e4;
        case 0x6727ecu: goto label_6727ec;
        case 0x6727fcu: goto label_6727fc;
        case 0x672804u: goto label_672804;
        case 0x672814u: goto label_672814;
        case 0x67281cu: goto label_67281c;
        case 0x67282cu: goto label_67282c;
        case 0x672834u: goto label_672834;
        case 0x672844u: goto label_672844;
        case 0x67284cu: goto label_67284c;
        case 0x67285cu: goto label_67285c;
        case 0x672864u: goto label_672864;
        case 0x672878u: goto label_672878;
        case 0x672880u: goto label_672880;
        case 0x672890u: goto label_672890;
        case 0x672898u: goto label_672898;
        case 0x6728a8u: goto label_6728a8;
        case 0x6728b0u: goto label_6728b0;
        case 0x6728c4u: goto label_6728c4;
        case 0x6728ccu: goto label_6728cc;
        case 0x6728dcu: goto label_6728dc;
        case 0x6728e4u: goto label_6728e4;
        case 0x6728f4u: goto label_6728f4;
        case 0x6728fcu: goto label_6728fc;
        case 0x67290cu: goto label_67290c;
        case 0x672914u: goto label_672914;
        case 0x672924u: goto label_672924;
        case 0x67292cu: goto label_67292c;
        case 0x67293cu: goto label_67293c;
        case 0x672944u: goto label_672944;
        case 0x672954u: goto label_672954;
        case 0x67295cu: goto label_67295c;
        case 0x67296cu: goto label_67296c;
        case 0x672974u: goto label_672974;
        case 0x672984u: goto label_672984;
        case 0x67298cu: goto label_67298c;
        case 0x6729a0u: goto label_6729a0;
        case 0x6729a8u: goto label_6729a8;
        case 0x6729b8u: goto label_6729b8;
        case 0x6729c0u: goto label_6729c0;
        case 0x6729d0u: goto label_6729d0;
        case 0x6729d8u: goto label_6729d8;
        case 0x6729e0u: goto label_6729e0;
        case 0x6729f0u: goto label_6729f0;
        case 0x6729f8u: goto label_6729f8;
        case 0x672a08u: goto label_672a08;
        case 0x672a10u: goto label_672a10;
        case 0x672a20u: goto label_672a20;
        case 0x672a28u: goto label_672a28;
        case 0x672a38u: goto label_672a38;
        case 0x672a40u: goto label_672a40;
        case 0x672a50u: goto label_672a50;
        case 0x672a58u: goto label_672a58;
        case 0x672a68u: goto label_672a68;
        case 0x672a70u: goto label_672a70;
        case 0x672a80u: goto label_672a80;
        case 0x672a88u: goto label_672a88;
        case 0x672a98u: goto label_672a98;
        case 0x672aa0u: goto label_672aa0;
        case 0x672ab4u: goto label_672ab4;
        case 0x672abcu: goto label_672abc;
        case 0x672accu: goto label_672acc;
        case 0x672ad4u: goto label_672ad4;
        case 0x672ae8u: goto label_672ae8;
        case 0x672af0u: goto label_672af0;
        case 0x672b00u: goto label_672b00;
        case 0x672b08u: goto label_672b08;
        case 0x672b18u: goto label_672b18;
        case 0x672b20u: goto label_672b20;
        case 0x672b30u: goto label_672b30;
        case 0x672b38u: goto label_672b38;
        case 0x672b48u: goto label_672b48;
        case 0x672b50u: goto label_672b50;
        case 0x672b64u: goto label_672b64;
        case 0x672b6cu: goto label_672b6c;
        case 0x672b7cu: goto label_672b7c;
        case 0x672b84u: goto label_672b84;
        case 0x672b94u: goto label_672b94;
        case 0x672b9cu: goto label_672b9c;
        case 0x672bacu: goto label_672bac;
        case 0x672bb4u: goto label_672bb4;
        case 0x672bc4u: goto label_672bc4;
        case 0x672bccu: goto label_672bcc;
        case 0x672bdcu: goto label_672bdc;
        case 0x672be4u: goto label_672be4;
        case 0x672bf4u: goto label_672bf4;
        case 0x672bfcu: goto label_672bfc;
        case 0x672c0cu: goto label_672c0c;
        case 0x672c14u: goto label_672c14;
        case 0x672c24u: goto label_672c24;
        case 0x672c2cu: goto label_672c2c;
        case 0x672c3cu: goto label_672c3c;
        case 0x672c44u: goto label_672c44;
        case 0x672c54u: goto label_672c54;
        case 0x672c5cu: goto label_672c5c;
        case 0x672c6cu: goto label_672c6c;
        case 0x672c74u: goto label_672c74;
        case 0x672c84u: goto label_672c84;
        case 0x672c8cu: goto label_672c8c;
        case 0x672c9cu: goto label_672c9c;
        case 0x672cbcu: goto label_672cbc;
        case 0x672cd0u: goto label_672cd0;
        case 0x672ce0u: goto label_672ce0;
        case 0x672cf4u: goto label_672cf4;
        case 0x672cfcu: goto label_672cfc;
        default: break;
    }

    ctx->pc = 0x6727a0u;

    // 0x6727a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6727a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6727a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6727a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6727a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6727a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6727ac: 0xc19443a  jal         func_6510E8
    ctx->pc = 0x6727ACu;
    SET_GPR_U32(ctx, 31, 0x6727B4u);
    ctx->pc = 0x6727B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6727ACu;
    // 0x6727b0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510E8u, 0x6727ACu, 0x6727B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6727B4u;
label_6727b4:
    // 0x6727b4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6727B4u;
    SET_GPR_U32(ctx, 31, 0x6727BCu);
    ctx->pc = 0x6727B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6727B4u;
    // 0x6727b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6727B4u, 0x6727BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6727BCu;
label_6727bc:
    // 0x6727bc: 0x16000139  bnez        $s0, . + 4 + (0x139 << 2)
    ctx->pc = 0x6727BCu;
    {
        const bool branch_taken_0x6727bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6727C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6727BCu;
        // 0x6727c0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6727bc) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6727C4u;
    // 0x6727c4: 0xc18dde2  jal         func_637788
    ctx->pc = 0x6727C4u;
    SET_GPR_U32(ctx, 31, 0x6727CCu);
    ctx->pc = 0x637788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637788u, 0x6727C4u, 0x6727CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6727CCu;
label_6727cc:
    // 0x6727cc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6727CCu;
    SET_GPR_U32(ctx, 31, 0x6727D4u);
    ctx->pc = 0x6727D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6727CCu;
    // 0x6727d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6727CCu, 0x6727D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6727D4u;
label_6727d4:
    // 0x6727d4: 0x16000133  bnez        $s0, . + 4 + (0x133 << 2)
    ctx->pc = 0x6727D4u;
    {
        const bool branch_taken_0x6727d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6727D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6727D4u;
        // 0x6727d8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6727d4) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6727DCu;
    // 0x6727dc: 0xc18ddb4  jal         func_6376D0
    ctx->pc = 0x6727DCu;
    SET_GPR_U32(ctx, 31, 0x6727E4u);
    ctx->pc = 0x6376D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376D0u, 0x6727DCu, 0x6727E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6727E4u;
label_6727e4:
    // 0x6727e4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6727E4u;
    SET_GPR_U32(ctx, 31, 0x6727ECu);
    ctx->pc = 0x6727E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6727E4u;
    // 0x6727e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6727E4u, 0x6727ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6727ECu;
label_6727ec:
    // 0x6727ec: 0x1600012d  bnez        $s0, . + 4 + (0x12D << 2)
    ctx->pc = 0x6727ECu;
    {
        const bool branch_taken_0x6727ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6727F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6727ECu;
        // 0x6727f0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6727ec) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6727F4u;
    // 0x6727f4: 0xc074014  jal         func_1D0050
    ctx->pc = 0x6727F4u;
    SET_GPR_U32(ctx, 31, 0x6727FCu);
    ctx->pc = 0x1D0050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0050u, 0x6727F4u, 0x6727FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6727FCu;
label_6727fc:
    // 0x6727fc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6727FCu;
    SET_GPR_U32(ctx, 31, 0x672804u);
    ctx->pc = 0x672800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6727FCu;
    // 0x672800: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6727FCu, 0x672804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672804u;
label_672804:
    // 0x672804: 0x16000127  bnez        $s0, . + 4 + (0x127 << 2)
    ctx->pc = 0x672804u;
    {
        const bool branch_taken_0x672804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672804u;
        // 0x672808: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672804) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x67280Cu;
    // 0x67280c: 0xc1945f0  jal         func_6517C0
    ctx->pc = 0x67280Cu;
    SET_GPR_U32(ctx, 31, 0x672814u);
    ctx->pc = 0x6517C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6517C0u, 0x67280Cu, 0x672814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672814u;
label_672814:
    // 0x672814: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672814u;
    SET_GPR_U32(ctx, 31, 0x67281Cu);
    ctx->pc = 0x672818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672814u;
    // 0x672818: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672814u, 0x67281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67281Cu;
label_67281c:
    // 0x67281c: 0x16000121  bnez        $s0, . + 4 + (0x121 << 2)
    ctx->pc = 0x67281Cu;
    {
        const bool branch_taken_0x67281c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67281Cu;
        // 0x672820: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67281c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672824u;
    // 0x672824: 0xc199b14  jal         func_666C50
    ctx->pc = 0x672824u;
    SET_GPR_U32(ctx, 31, 0x67282Cu);
    ctx->pc = 0x666C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C50u, 0x672824u, 0x67282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67282Cu;
label_67282c:
    // 0x67282c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67282Cu;
    SET_GPR_U32(ctx, 31, 0x672834u);
    ctx->pc = 0x672830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67282Cu;
    // 0x672830: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67282Cu, 0x672834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672834u;
label_672834:
    // 0x672834: 0x1600011b  bnez        $s0, . + 4 + (0x11B << 2)
    ctx->pc = 0x672834u;
    {
        const bool branch_taken_0x672834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672834u;
        // 0x672838: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672834) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x67283Cu;
    // 0x67283c: 0xc0696fe  jal         func_1A5BF8
    ctx->pc = 0x67283Cu;
    SET_GPR_U32(ctx, 31, 0x672844u);
    ctx->pc = 0x1A5BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BF8u, 0x67283Cu, 0x672844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672844u;
label_672844:
    // 0x672844: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672844u;
    SET_GPR_U32(ctx, 31, 0x67284Cu);
    ctx->pc = 0x672848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672844u;
    // 0x672848: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672844u, 0x67284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67284Cu;
label_67284c:
    // 0x67284c: 0x16000115  bnez        $s0, . + 4 + (0x115 << 2)
    ctx->pc = 0x67284Cu;
    {
        const bool branch_taken_0x67284c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67284Cu;
        // 0x672850: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67284c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672854u;
    // 0x672854: 0xc18e658  jal         func_639960
    ctx->pc = 0x672854u;
    SET_GPR_U32(ctx, 31, 0x67285Cu);
    ctx->pc = 0x639960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639960u, 0x672854u, 0x67285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67285Cu;
label_67285c:
    // 0x67285c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67285Cu;
    SET_GPR_U32(ctx, 31, 0x672864u);
    ctx->pc = 0x672860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67285Cu;
    // 0x672860: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67285Cu, 0x672864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672864u;
label_672864:
    // 0x672864: 0x1600010f  bnez        $s0, . + 4 + (0x10F << 2)
    ctx->pc = 0x672864u;
    {
        const bool branch_taken_0x672864 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672864u;
        // 0x672868: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672864) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x67286Cu;
    // 0x67286c: 0x2784a540  addiu       $a0, $gp, -0x5AC0
    ctx->pc = 0x67286cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944064));
    // 0x672870: 0xc18fdc6  jal         func_63F718
    ctx->pc = 0x672870u;
    SET_GPR_U32(ctx, 31, 0x672878u);
    ctx->pc = 0x63F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F718u, 0x672870u, 0x672878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672878u;
label_672878:
    // 0x672878: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672878u;
    SET_GPR_U32(ctx, 31, 0x672880u);
    ctx->pc = 0x67287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672878u;
    // 0x67287c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672878u, 0x672880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672880u;
label_672880:
    // 0x672880: 0x16000108  bnez        $s0, . + 4 + (0x108 << 2)
    ctx->pc = 0x672880u;
    {
        const bool branch_taken_0x672880 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672880u;
        // 0x672884: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672880) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672888u;
    // 0x672888: 0xc191056  jal         func_644158
    ctx->pc = 0x672888u;
    SET_GPR_U32(ctx, 31, 0x672890u);
    ctx->pc = 0x644158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644158u, 0x672888u, 0x672890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672890u;
label_672890:
    // 0x672890: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672890u;
    SET_GPR_U32(ctx, 31, 0x672898u);
    ctx->pc = 0x672894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672890u;
    // 0x672894: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672890u, 0x672898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672898u;
label_672898:
    // 0x672898: 0x16000102  bnez        $s0, . + 4 + (0x102 << 2)
    ctx->pc = 0x672898u;
    {
        const bool branch_taken_0x672898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672898u;
        // 0x67289c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672898) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6728A0u;
    // 0x6728a0: 0xc190af4  jal         func_642BD0
    ctx->pc = 0x6728A0u;
    SET_GPR_U32(ctx, 31, 0x6728A8u);
    ctx->pc = 0x642BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642BD0u, 0x6728A0u, 0x6728A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728A8u;
label_6728a8:
    // 0x6728a8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6728A8u;
    SET_GPR_U32(ctx, 31, 0x6728B0u);
    ctx->pc = 0x6728ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6728A8u;
    // 0x6728ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6728A8u, 0x6728B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728B0u;
label_6728b0:
    // 0x6728b0: 0x160000fc  bnez        $s0, . + 4 + (0xFC << 2)
    ctx->pc = 0x6728B0u;
    {
        const bool branch_taken_0x6728b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6728B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6728B0u;
        // 0x6728b4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6728b0) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6728B8u;
    // 0x6728b8: 0x2784a550  addiu       $a0, $gp, -0x5AB0
    ctx->pc = 0x6728b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944080));
    // 0x6728bc: 0xc18edfc  jal         func_63B7F0
    ctx->pc = 0x6728BCu;
    SET_GPR_U32(ctx, 31, 0x6728C4u);
    ctx->pc = 0x63B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B7F0u, 0x6728BCu, 0x6728C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728C4u;
label_6728c4:
    // 0x6728c4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6728C4u;
    SET_GPR_U32(ctx, 31, 0x6728CCu);
    ctx->pc = 0x6728C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6728C4u;
    // 0x6728c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6728C4u, 0x6728CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728CCu;
label_6728cc:
    // 0x6728cc: 0x160000f5  bnez        $s0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x6728CCu;
    {
        const bool branch_taken_0x6728cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6728D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6728CCu;
        // 0x6728d0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6728cc) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6728D4u;
    // 0x6728d4: 0xc083a3c  jal         func_20E8F0
    ctx->pc = 0x6728D4u;
    SET_GPR_U32(ctx, 31, 0x6728DCu);
    ctx->pc = 0x20E8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E8F0u, 0x6728D4u, 0x6728DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728DCu;
label_6728dc:
    // 0x6728dc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6728DCu;
    SET_GPR_U32(ctx, 31, 0x6728E4u);
    ctx->pc = 0x6728E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6728DCu;
    // 0x6728e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6728DCu, 0x6728E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728E4u;
label_6728e4:
    // 0x6728e4: 0x160000ef  bnez        $s0, . + 4 + (0xEF << 2)
    ctx->pc = 0x6728E4u;
    {
        const bool branch_taken_0x6728e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6728E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6728E4u;
        // 0x6728e8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6728e4) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6728ECu;
    // 0x6728ec: 0xc074b68  jal         func_1D2DA0
    ctx->pc = 0x6728ECu;
    SET_GPR_U32(ctx, 31, 0x6728F4u);
    ctx->pc = 0x1D2DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DA0u, 0x6728ECu, 0x6728F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728F4u;
label_6728f4:
    // 0x6728f4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6728F4u;
    SET_GPR_U32(ctx, 31, 0x6728FCu);
    ctx->pc = 0x6728F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6728F4u;
    // 0x6728f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6728F4u, 0x6728FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6728FCu;
label_6728fc:
    // 0x6728fc: 0x160000e9  bnez        $s0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x6728FCu;
    {
        const bool branch_taken_0x6728fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6728FCu;
        // 0x672900: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6728fc) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672904u;
    // 0x672904: 0xc18dfc2  jal         func_637F08
    ctx->pc = 0x672904u;
    SET_GPR_U32(ctx, 31, 0x67290Cu);
    ctx->pc = 0x637F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637F08u, 0x672904u, 0x67290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67290Cu;
label_67290c:
    // 0x67290c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67290Cu;
    SET_GPR_U32(ctx, 31, 0x672914u);
    ctx->pc = 0x672910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67290Cu;
    // 0x672910: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67290Cu, 0x672914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672914u;
label_672914:
    // 0x672914: 0x160000e3  bnez        $s0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x672914u;
    {
        const bool branch_taken_0x672914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672914u;
        // 0x672918: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672914) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x67291Cu;
    // 0x67291c: 0xc1934dc  jal         func_64D370
    ctx->pc = 0x67291Cu;
    SET_GPR_U32(ctx, 31, 0x672924u);
    ctx->pc = 0x64D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D370u, 0x67291Cu, 0x672924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672924u;
label_672924:
    // 0x672924: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672924u;
    SET_GPR_U32(ctx, 31, 0x67292Cu);
    ctx->pc = 0x672928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672924u;
    // 0x672928: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672924u, 0x67292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67292Cu;
label_67292c:
    // 0x67292c: 0x160000dd  bnez        $s0, . + 4 + (0xDD << 2)
    ctx->pc = 0x67292Cu;
    {
        const bool branch_taken_0x67292c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67292Cu;
        // 0x672930: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67292c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672934u;
    // 0x672934: 0xc070e2e  jal         func_1C38B8
    ctx->pc = 0x672934u;
    SET_GPR_U32(ctx, 31, 0x67293Cu);
    ctx->pc = 0x1C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C38B8u, 0x672934u, 0x67293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67293Cu;
label_67293c:
    // 0x67293c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67293Cu;
    SET_GPR_U32(ctx, 31, 0x672944u);
    ctx->pc = 0x672940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67293Cu;
    // 0x672940: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67293Cu, 0x672944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672944u;
label_672944:
    // 0x672944: 0x160000d7  bnez        $s0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x672944u;
    {
        const bool branch_taken_0x672944 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672944u;
        // 0x672948: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672944) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x67294Cu;
    // 0x67294c: 0xc073af8  jal         func_1CEBE0
    ctx->pc = 0x67294Cu;
    SET_GPR_U32(ctx, 31, 0x672954u);
    ctx->pc = 0x1CEBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBE0u, 0x67294Cu, 0x672954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672954u;
label_672954:
    // 0x672954: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672954u;
    SET_GPR_U32(ctx, 31, 0x67295Cu);
    ctx->pc = 0x672958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672954u;
    // 0x672958: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672954u, 0x67295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67295Cu;
label_67295c:
    // 0x67295c: 0x160000d1  bnez        $s0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x67295Cu;
    {
        const bool branch_taken_0x67295c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67295Cu;
        // 0x672960: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67295c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672964u;
    // 0x672964: 0xc082db0  jal         func_20B6C0
    ctx->pc = 0x672964u;
    SET_GPR_U32(ctx, 31, 0x67296Cu);
    ctx->pc = 0x20B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B6C0u, 0x672964u, 0x67296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67296Cu;
label_67296c:
    // 0x67296c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67296Cu;
    SET_GPR_U32(ctx, 31, 0x672974u);
    ctx->pc = 0x672970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67296Cu;
    // 0x672970: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67296Cu, 0x672974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672974u;
label_672974:
    // 0x672974: 0x160000cb  bnez        $s0, . + 4 + (0xCB << 2)
    ctx->pc = 0x672974u;
    {
        const bool branch_taken_0x672974 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672974u;
        // 0x672978: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672974) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x67297Cu;
    // 0x67297c: 0xc076f9a  jal         func_1DBE68
    ctx->pc = 0x67297Cu;
    SET_GPR_U32(ctx, 31, 0x672984u);
    ctx->pc = 0x1DBE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE68u, 0x67297Cu, 0x672984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672984u;
label_672984:
    // 0x672984: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672984u;
    SET_GPR_U32(ctx, 31, 0x67298Cu);
    ctx->pc = 0x672988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672984u;
    // 0x672988: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672984u, 0x67298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67298Cu;
label_67298c:
    // 0x67298c: 0x160000c5  bnez        $s0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x67298Cu;
    {
        const bool branch_taken_0x67298c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67298Cu;
        // 0x672990: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67298c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672994u;
    // 0x672994: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x672994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x672998: 0xc066bac  jal         func_19AEB0
    ctx->pc = 0x672998u;
    SET_GPR_U32(ctx, 31, 0x6729A0u);
    ctx->pc = 0x67299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672998u;
    // 0x67299c: 0x2484a600  addiu       $a0, $a0, -0x5A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AEB0u, 0x672998u, 0x6729A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729A0u;
label_6729a0:
    // 0x6729a0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6729A0u;
    SET_GPR_U32(ctx, 31, 0x6729A8u);
    ctx->pc = 0x6729A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6729A0u;
    // 0x6729a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6729A0u, 0x6729A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729A8u;
label_6729a8:
    // 0x6729a8: 0x160000be  bnez        $s0, . + 4 + (0xBE << 2)
    ctx->pc = 0x6729A8u;
    {
        const bool branch_taken_0x6729a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6729ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6729A8u;
        // 0x6729ac: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6729a8) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6729B0u;
    // 0x6729b0: 0xc06ffc0  jal         func_1BFF00
    ctx->pc = 0x6729B0u;
    SET_GPR_U32(ctx, 31, 0x6729B8u);
    ctx->pc = 0x1BFF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFF00u, 0x6729B0u, 0x6729B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729B8u;
label_6729b8:
    // 0x6729b8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6729B8u;
    SET_GPR_U32(ctx, 31, 0x6729C0u);
    ctx->pc = 0x6729BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6729B8u;
    // 0x6729bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6729B8u, 0x6729C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729C0u;
label_6729c0:
    // 0x6729c0: 0x160000b8  bnez        $s0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x6729C0u;
    {
        const bool branch_taken_0x6729c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6729C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6729C0u;
        // 0x6729c4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6729c0) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6729C8u;
    // 0x6729c8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6729C8u;
    SET_GPR_U32(ctx, 31, 0x6729D0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6729C8u, 0x6729D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729D0u;
label_6729d0:
    // 0x6729d0: 0xc073046  jal         func_1CC118
    ctx->pc = 0x6729D0u;
    SET_GPR_U32(ctx, 31, 0x6729D8u);
    ctx->pc = 0x1CC118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC118u, 0x6729D0u, 0x6729D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729D8u;
label_6729d8:
    // 0x6729d8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6729D8u;
    SET_GPR_U32(ctx, 31, 0x6729E0u);
    ctx->pc = 0x6729DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6729D8u;
    // 0x6729dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6729D8u, 0x6729E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729E0u;
label_6729e0:
    // 0x6729e0: 0x160000b0  bnez        $s0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x6729E0u;
    {
        const bool branch_taken_0x6729e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6729E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6729E0u;
        // 0x6729e4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6729e0) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x6729E8u;
    // 0x6729e8: 0xc07170e  jal         func_1C5C38
    ctx->pc = 0x6729E8u;
    SET_GPR_U32(ctx, 31, 0x6729F0u);
    ctx->pc = 0x1C5C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5C38u, 0x6729E8u, 0x6729F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729F0u;
label_6729f0:
    // 0x6729f0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6729F0u;
    SET_GPR_U32(ctx, 31, 0x6729F8u);
    ctx->pc = 0x6729F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6729F0u;
    // 0x6729f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6729F0u, 0x6729F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6729F8u;
label_6729f8:
    // 0x6729f8: 0x160000aa  bnez        $s0, . + 4 + (0xAA << 2)
    ctx->pc = 0x6729F8u;
    {
        const bool branch_taken_0x6729f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6729FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6729F8u;
        // 0x6729fc: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6729f8) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672A00u;
    // 0x672a00: 0xc079a12  jal         func_1E6848
    ctx->pc = 0x672A00u;
    SET_GPR_U32(ctx, 31, 0x672A08u);
    ctx->pc = 0x1E6848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6848u, 0x672A00u, 0x672A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A08u;
label_672a08:
    // 0x672a08: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672A08u;
    SET_GPR_U32(ctx, 31, 0x672A10u);
    ctx->pc = 0x672A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672A08u;
    // 0x672a0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672A08u, 0x672A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A10u;
label_672a10:
    // 0x672a10: 0x160000a4  bnez        $s0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x672A10u;
    {
        const bool branch_taken_0x672a10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672A10u;
        // 0x672a14: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672a10) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672A18u;
    // 0x672a18: 0xc084e18  jal         func_213860
    ctx->pc = 0x672A18u;
    SET_GPR_U32(ctx, 31, 0x672A20u);
    ctx->pc = 0x213860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213860u, 0x672A18u, 0x672A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A20u;
label_672a20:
    // 0x672a20: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672A20u;
    SET_GPR_U32(ctx, 31, 0x672A28u);
    ctx->pc = 0x672A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672A20u;
    // 0x672a24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672A20u, 0x672A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A28u;
label_672a28:
    // 0x672a28: 0x1600009e  bnez        $s0, . + 4 + (0x9E << 2)
    ctx->pc = 0x672A28u;
    {
        const bool branch_taken_0x672a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672A28u;
        // 0x672a2c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672a28) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672A30u;
    // 0x672a30: 0xc074de4  jal         func_1D3790
    ctx->pc = 0x672A30u;
    SET_GPR_U32(ctx, 31, 0x672A38u);
    ctx->pc = 0x1D3790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3790u, 0x672A30u, 0x672A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A38u;
label_672a38:
    // 0x672a38: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672A38u;
    SET_GPR_U32(ctx, 31, 0x672A40u);
    ctx->pc = 0x672A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672A38u;
    // 0x672a3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672A38u, 0x672A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A40u;
label_672a40:
    // 0x672a40: 0x16000098  bnez        $s0, . + 4 + (0x98 << 2)
    ctx->pc = 0x672A40u;
    {
        const bool branch_taken_0x672a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672A40u;
        // 0x672a44: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672a40) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672A48u;
    // 0x672a48: 0xc076c42  jal         func_1DB108
    ctx->pc = 0x672A48u;
    SET_GPR_U32(ctx, 31, 0x672A50u);
    ctx->pc = 0x1DB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB108u, 0x672A48u, 0x672A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A50u;
label_672a50:
    // 0x672a50: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672A50u;
    SET_GPR_U32(ctx, 31, 0x672A58u);
    ctx->pc = 0x672A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672A50u;
    // 0x672a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672A50u, 0x672A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A58u;
label_672a58:
    // 0x672a58: 0x16000092  bnez        $s0, . + 4 + (0x92 << 2)
    ctx->pc = 0x672A58u;
    {
        const bool branch_taken_0x672a58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672A58u;
        // 0x672a5c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672a58) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672A60u;
    // 0x672a60: 0xc06667c  jal         func_1999F0
    ctx->pc = 0x672A60u;
    SET_GPR_U32(ctx, 31, 0x672A68u);
    ctx->pc = 0x1999F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1999F0u, 0x672A60u, 0x672A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A68u;
label_672a68:
    // 0x672a68: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672A68u;
    SET_GPR_U32(ctx, 31, 0x672A70u);
    ctx->pc = 0x672A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672A68u;
    // 0x672a6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672A68u, 0x672A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A70u;
label_672a70:
    // 0x672a70: 0x1600008c  bnez        $s0, . + 4 + (0x8C << 2)
    ctx->pc = 0x672A70u;
    {
        const bool branch_taken_0x672a70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672A70u;
        // 0x672a74: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672a70) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672A78u;
    // 0x672a78: 0xc0752a4  jal         func_1D4A90
    ctx->pc = 0x672A78u;
    SET_GPR_U32(ctx, 31, 0x672A80u);
    ctx->pc = 0x1D4A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4A90u, 0x672A78u, 0x672A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A80u;
label_672a80:
    // 0x672a80: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672A80u;
    SET_GPR_U32(ctx, 31, 0x672A88u);
    ctx->pc = 0x672A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672A80u;
    // 0x672a84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672A80u, 0x672A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A88u;
label_672a88:
    // 0x672a88: 0x16000086  bnez        $s0, . + 4 + (0x86 << 2)
    ctx->pc = 0x672A88u;
    {
        const bool branch_taken_0x672a88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672A88u;
        // 0x672a8c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672a88) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672A90u;
    // 0x672a90: 0xc078448  jal         func_1E1120
    ctx->pc = 0x672A90u;
    SET_GPR_U32(ctx, 31, 0x672A98u);
    ctx->pc = 0x1E1120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1120u, 0x672A90u, 0x672A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672A98u;
label_672a98:
    // 0x672a98: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672A98u;
    SET_GPR_U32(ctx, 31, 0x672AA0u);
    ctx->pc = 0x672A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672A98u;
    // 0x672a9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672A98u, 0x672AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672AA0u;
label_672aa0:
    // 0x672aa0: 0x16000080  bnez        $s0, . + 4 + (0x80 << 2)
    ctx->pc = 0x672AA0u;
    {
        const bool branch_taken_0x672aa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672AA0u;
        // 0x672aa4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672aa0) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672AA8u;
    // 0x672aa8: 0x2784a548  addiu       $a0, $gp, -0x5AB8
    ctx->pc = 0x672aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944072));
    // 0x672aac: 0xc199b40  jal         func_666D00
    ctx->pc = 0x672AACu;
    SET_GPR_U32(ctx, 31, 0x672AB4u);
    ctx->pc = 0x666D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666D00u, 0x672AACu, 0x672AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672AB4u;
label_672ab4:
    // 0x672ab4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672AB4u;
    SET_GPR_U32(ctx, 31, 0x672ABCu);
    ctx->pc = 0x672AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672AB4u;
    // 0x672ab8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672AB4u, 0x672ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672ABCu;
label_672abc:
    // 0x672abc: 0x16000079  bnez        $s0, . + 4 + (0x79 << 2)
    ctx->pc = 0x672ABCu;
    {
        const bool branch_taken_0x672abc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672ABCu;
        // 0x672ac0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672abc) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672AC4u;
    // 0x672ac4: 0xc19a92a  jal         func_66A4A8
    ctx->pc = 0x672AC4u;
    SET_GPR_U32(ctx, 31, 0x672ACCu);
    ctx->pc = 0x66A4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A4A8u, 0x672AC4u, 0x672ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672ACCu;
label_672acc:
    // 0x672acc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672ACCu;
    SET_GPR_U32(ctx, 31, 0x672AD4u);
    ctx->pc = 0x672AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672ACCu;
    // 0x672ad0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672ACCu, 0x672AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672AD4u;
label_672ad4:
    // 0x672ad4: 0x16000073  bnez        $s0, . + 4 + (0x73 << 2)
    ctx->pc = 0x672AD4u;
    {
        const bool branch_taken_0x672ad4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672AD4u;
        // 0x672ad8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672ad4) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672ADCu;
    // 0x672adc: 0x2784a538  addiu       $a0, $gp, -0x5AC8
    ctx->pc = 0x672adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944056));
    // 0x672ae0: 0xc198df8  jal         func_6637E0
    ctx->pc = 0x672AE0u;
    SET_GPR_U32(ctx, 31, 0x672AE8u);
    ctx->pc = 0x6637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6637E0u, 0x672AE0u, 0x672AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672AE8u;
label_672ae8:
    // 0x672ae8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672AE8u;
    SET_GPR_U32(ctx, 31, 0x672AF0u);
    ctx->pc = 0x672AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672AE8u;
    // 0x672aec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672AE8u, 0x672AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672AF0u;
label_672af0:
    // 0x672af0: 0x1600006c  bnez        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x672AF0u;
    {
        const bool branch_taken_0x672af0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672AF0u;
        // 0x672af4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672af0) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672AF8u;
    // 0x672af8: 0xc076a7e  jal         func_1DA9F8
    ctx->pc = 0x672AF8u;
    SET_GPR_U32(ctx, 31, 0x672B00u);
    ctx->pc = 0x1DA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA9F8u, 0x672AF8u, 0x672B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B00u;
label_672b00:
    // 0x672b00: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672B00u;
    SET_GPR_U32(ctx, 31, 0x672B08u);
    ctx->pc = 0x672B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672B00u;
    // 0x672b04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672B00u, 0x672B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B08u;
label_672b08:
    // 0x672b08: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x672B08u;
    {
        const bool branch_taken_0x672b08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672B08u;
        // 0x672b0c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672b08) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672B10u;
    // 0x672b10: 0xc06e6ba  jal         func_1B9AE8
    ctx->pc = 0x672B10u;
    SET_GPR_U32(ctx, 31, 0x672B18u);
    ctx->pc = 0x1B9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AE8u, 0x672B10u, 0x672B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B18u;
label_672b18:
    // 0x672b18: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672B18u;
    SET_GPR_U32(ctx, 31, 0x672B20u);
    ctx->pc = 0x672B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672B18u;
    // 0x672b1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672B18u, 0x672B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B20u;
label_672b20:
    // 0x672b20: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x672B20u;
    {
        const bool branch_taken_0x672b20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672B20u;
        // 0x672b24: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672b20) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672B28u;
    // 0x672b28: 0xc18d2f8  jal         func_634BE0
    ctx->pc = 0x672B28u;
    SET_GPR_U32(ctx, 31, 0x672B30u);
    ctx->pc = 0x634BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634BE0u, 0x672B28u, 0x672B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B30u;
label_672b30:
    // 0x672b30: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672B30u;
    SET_GPR_U32(ctx, 31, 0x672B38u);
    ctx->pc = 0x672B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672B30u;
    // 0x672b34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672B30u, 0x672B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B38u;
label_672b38:
    // 0x672b38: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x672B38u;
    {
        const bool branch_taken_0x672b38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672B38u;
        // 0x672b3c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672b38) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672B40u;
    // 0x672b40: 0xc06f026  jal         func_1BC098
    ctx->pc = 0x672B40u;
    SET_GPR_U32(ctx, 31, 0x672B48u);
    ctx->pc = 0x1BC098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC098u, 0x672B40u, 0x672B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B48u;
label_672b48:
    // 0x672b48: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672B48u;
    SET_GPR_U32(ctx, 31, 0x672B50u);
    ctx->pc = 0x672B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672B48u;
    // 0x672b4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672B48u, 0x672B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B50u;
label_672b50:
    // 0x672b50: 0x16000054  bnez        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x672B50u;
    {
        const bool branch_taken_0x672b50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672B50u;
        // 0x672b54: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672b50) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672B58u;
    // 0x672b58: 0x2784a558  addiu       $a0, $gp, -0x5AA8
    ctx->pc = 0x672b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944088));
    // 0x672b5c: 0xc070bf4  jal         func_1C2FD0
    ctx->pc = 0x672B5Cu;
    SET_GPR_U32(ctx, 31, 0x672B64u);
    ctx->pc = 0x1C2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FD0u, 0x672B5Cu, 0x672B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B64u;
label_672b64:
    // 0x672b64: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672B64u;
    SET_GPR_U32(ctx, 31, 0x672B6Cu);
    ctx->pc = 0x672B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672B64u;
    // 0x672b68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672B64u, 0x672B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B6Cu;
label_672b6c:
    // 0x672b6c: 0x1600004d  bnez        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x672B6Cu;
    {
        const bool branch_taken_0x672b6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672B6Cu;
        // 0x672b70: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672b6c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672B74u;
    // 0x672b74: 0xc07a5d6  jal         func_1E9758
    ctx->pc = 0x672B74u;
    SET_GPR_U32(ctx, 31, 0x672B7Cu);
    ctx->pc = 0x1E9758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9758u, 0x672B74u, 0x672B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B7Cu;
label_672b7c:
    // 0x672b7c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672B7Cu;
    SET_GPR_U32(ctx, 31, 0x672B84u);
    ctx->pc = 0x672B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672B7Cu;
    // 0x672b80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672B7Cu, 0x672B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B84u;
label_672b84:
    // 0x672b84: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x672B84u;
    {
        const bool branch_taken_0x672b84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672B84u;
        // 0x672b88: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672b84) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672B8Cu;
    // 0x672b8c: 0xc07b6c0  jal         func_1EDB00
    ctx->pc = 0x672B8Cu;
    SET_GPR_U32(ctx, 31, 0x672B94u);
    ctx->pc = 0x1EDB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDB00u, 0x672B8Cu, 0x672B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B94u;
label_672b94:
    // 0x672b94: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672B94u;
    SET_GPR_U32(ctx, 31, 0x672B9Cu);
    ctx->pc = 0x672B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672B94u;
    // 0x672b98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672B94u, 0x672B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672B9Cu;
label_672b9c:
    // 0x672b9c: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x672B9Cu;
    {
        const bool branch_taken_0x672b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672B9Cu;
        // 0x672ba0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672b9c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672BA4u;
    // 0x672ba4: 0xc07e044  jal         func_1F8110
    ctx->pc = 0x672BA4u;
    SET_GPR_U32(ctx, 31, 0x672BACu);
    ctx->pc = 0x1F8110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8110u, 0x672BA4u, 0x672BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BACu;
label_672bac:
    // 0x672bac: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672BACu;
    SET_GPR_U32(ctx, 31, 0x672BB4u);
    ctx->pc = 0x672BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672BACu;
    // 0x672bb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672BACu, 0x672BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BB4u;
label_672bb4:
    // 0x672bb4: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x672BB4u;
    {
        const bool branch_taken_0x672bb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672BB4u;
        // 0x672bb8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672bb4) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672BBCu;
    // 0x672bbc: 0xc07c8dc  jal         func_1F2370
    ctx->pc = 0x672BBCu;
    SET_GPR_U32(ctx, 31, 0x672BC4u);
    ctx->pc = 0x1F2370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2370u, 0x672BBCu, 0x672BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BC4u;
label_672bc4:
    // 0x672bc4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672BC4u;
    SET_GPR_U32(ctx, 31, 0x672BCCu);
    ctx->pc = 0x672BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672BC4u;
    // 0x672bc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672BC4u, 0x672BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BCCu;
label_672bcc:
    // 0x672bcc: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x672BCCu;
    {
        const bool branch_taken_0x672bcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672BCCu;
        // 0x672bd0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672bcc) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672BD4u;
    // 0x672bd4: 0xc07edd2  jal         func_1FB748
    ctx->pc = 0x672BD4u;
    SET_GPR_U32(ctx, 31, 0x672BDCu);
    ctx->pc = 0x1FB748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB748u, 0x672BD4u, 0x672BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BDCu;
label_672bdc:
    // 0x672bdc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672BDCu;
    SET_GPR_U32(ctx, 31, 0x672BE4u);
    ctx->pc = 0x672BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672BDCu;
    // 0x672be0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672BDCu, 0x672BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BE4u;
label_672be4:
    // 0x672be4: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x672BE4u;
    {
        const bool branch_taken_0x672be4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672BE4u;
        // 0x672be8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672be4) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672BECu;
    // 0x672bec: 0xc07f852  jal         func_1FE148
    ctx->pc = 0x672BECu;
    SET_GPR_U32(ctx, 31, 0x672BF4u);
    ctx->pc = 0x1FE148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE148u, 0x672BECu, 0x672BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BF4u;
label_672bf4:
    // 0x672bf4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672BF4u;
    SET_GPR_U32(ctx, 31, 0x672BFCu);
    ctx->pc = 0x672BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672BF4u;
    // 0x672bf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672BF4u, 0x672BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672BFCu;
label_672bfc:
    // 0x672bfc: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x672BFCu;
    {
        const bool branch_taken_0x672bfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672BFCu;
        // 0x672c00: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672bfc) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672C04u;
    // 0x672c04: 0xc1942fc  jal         func_650BF0
    ctx->pc = 0x672C04u;
    SET_GPR_U32(ctx, 31, 0x672C0Cu);
    ctx->pc = 0x650BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650BF0u, 0x672C04u, 0x672C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C0Cu;
label_672c0c:
    // 0x672c0c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672C0Cu;
    SET_GPR_U32(ctx, 31, 0x672C14u);
    ctx->pc = 0x672C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672C0Cu;
    // 0x672c10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672C0Cu, 0x672C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C14u;
label_672c14:
    // 0x672c14: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x672C14u;
    {
        const bool branch_taken_0x672c14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672C14u;
        // 0x672c18: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672c14) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672C1Cu;
    // 0x672c1c: 0xc080406  jal         func_201018
    ctx->pc = 0x672C1Cu;
    SET_GPR_U32(ctx, 31, 0x672C24u);
    ctx->pc = 0x201018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201018u, 0x672C1Cu, 0x672C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C24u;
label_672c24:
    // 0x672c24: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672C24u;
    SET_GPR_U32(ctx, 31, 0x672C2Cu);
    ctx->pc = 0x672C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672C24u;
    // 0x672c28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672C24u, 0x672C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C2Cu;
label_672c2c:
    // 0x672c2c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x672C2Cu;
    {
        const bool branch_taken_0x672c2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672C2Cu;
        // 0x672c30: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672c2c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672C34u;
    // 0x672c34: 0xc08067a  jal         func_2019E8
    ctx->pc = 0x672C34u;
    SET_GPR_U32(ctx, 31, 0x672C3Cu);
    ctx->pc = 0x2019E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019E8u, 0x672C34u, 0x672C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C3Cu;
label_672c3c:
    // 0x672c3c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672C3Cu;
    SET_GPR_U32(ctx, 31, 0x672C44u);
    ctx->pc = 0x672C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672C3Cu;
    // 0x672c40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672C3Cu, 0x672C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C44u;
label_672c44:
    // 0x672c44: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x672C44u;
    {
        const bool branch_taken_0x672c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672C44u;
        // 0x672c48: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672c44) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672C4Cu;
    // 0x672c4c: 0xc19aaa2  jal         func_66AA88
    ctx->pc = 0x672C4Cu;
    SET_GPR_U32(ctx, 31, 0x672C54u);
    ctx->pc = 0x66AA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AA88u, 0x672C4Cu, 0x672C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C54u;
label_672c54:
    // 0x672c54: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672C54u;
    SET_GPR_U32(ctx, 31, 0x672C5Cu);
    ctx->pc = 0x672C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672C54u;
    // 0x672c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672C54u, 0x672C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C5Cu;
label_672c5c:
    // 0x672c5c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x672C5Cu;
    {
        const bool branch_taken_0x672c5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672C5Cu;
        // 0x672c60: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672c5c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672C64u;
    // 0x672c64: 0xc10e4da  jal         func_439368
    ctx->pc = 0x672C64u;
    SET_GPR_U32(ctx, 31, 0x672C6Cu);
    ctx->pc = 0x439368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439368u, 0x672C64u, 0x672C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C6Cu;
label_672c6c:
    // 0x672c6c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672C6Cu;
    SET_GPR_U32(ctx, 31, 0x672C74u);
    ctx->pc = 0x672C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672C6Cu;
    // 0x672c70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672C6Cu, 0x672C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C74u;
label_672c74:
    // 0x672c74: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x672C74u;
    {
        const bool branch_taken_0x672c74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672C74u;
        // 0x672c78: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672c74) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672C7Cu;
    // 0x672c7c: 0xc197888  jal         func_65E220
    ctx->pc = 0x672C7Cu;
    SET_GPR_U32(ctx, 31, 0x672C84u);
    ctx->pc = 0x65E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E220u, 0x672C7Cu, 0x672C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C84u;
label_672c84:
    // 0x672c84: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672C84u;
    SET_GPR_U32(ctx, 31, 0x672C8Cu);
    ctx->pc = 0x672C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672C84u;
    // 0x672c88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672C84u, 0x672C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C8Cu;
label_672c8c:
    // 0x672c8c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x672C8Cu;
    {
        const bool branch_taken_0x672c8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672C8Cu;
        // 0x672c90: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672c8c) {
            ctx->pc = 0x672CA4u;
            goto label_672ca4;
        }
    }
    ctx->pc = 0x672C94u;
    // 0x672c94: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x672C94u;
    SET_GPR_U32(ctx, 31, 0x672C9Cu);
    ctx->pc = 0x672C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672C94u;
    // 0x672c98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x672C94u, 0x672C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672C9Cu;
label_672c9c:
    // 0x672c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x672c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672ca0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x672ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_672ca4:
    // 0x672ca4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x672CA4u;
    {
        const bool branch_taken_0x672ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x672ca4) {
            ctx->pc = 0x672CC0u;
            goto label_672cc0;
        }
    }
    ctx->pc = 0x672CACu;
    // 0x672cac: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x672CACu;
    {
        const bool branch_taken_0x672cac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672CACu;
        // 0x672cb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672cac) {
            ctx->pc = 0x672D00u;
            goto label_672d00;
        }
    }
    ctx->pc = 0x672CB4u;
    // 0x672cb4: 0xc19e4f4  jal         func_6793D0
    ctx->pc = 0x672CB4u;
    SET_GPR_U32(ctx, 31, 0x672CBCu);
    ctx->pc = 0x672CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672CB4u;
    // 0x672cb8: 0x8f84a534  lw          $a0, -0x5ACC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944052)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6793D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6793D0u, 0x672CB4u, 0x672CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672CBCu;
label_672cbc:
    // 0x672cbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x672cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_672cc0:
    // 0x672cc0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x672CC0u;
    {
        const bool branch_taken_0x672cc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672CC0u;
        // 0x672cc4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672cc0) {
            ctx->pc = 0x672D00u;
            goto label_672d00;
        }
    }
    ctx->pc = 0x672CC8u;
    // 0x672cc8: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x672CC8u;
    SET_GPR_U32(ctx, 31, 0x672CD0u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x672CC8u, 0x672CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672CD0u;
label_672cd0:
    // 0x672cd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x672CD0u;
    {
        const bool branch_taken_0x672cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x672CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672CD0u;
        // 0x672cd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672cd0) {
            ctx->pc = 0x672D00u;
            goto label_672d00;
        }
    }
    ctx->pc = 0x672CD8u;
    // 0x672cd8: 0xc19deb4  jal         func_677AD0
    ctx->pc = 0x672CD8u;
    SET_GPR_U32(ctx, 31, 0x672CE0u);
    ctx->pc = 0x677AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677AD0u, 0x672CD8u, 0x672CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672CE0u;
label_672ce0:
    // 0x672ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x672ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672ce4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x672CE4u;
    {
        const bool branch_taken_0x672ce4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672CE4u;
        // 0x672ce8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672ce4) {
            ctx->pc = 0x672D00u;
            goto label_672d00;
        }
    }
    ctx->pc = 0x672CECu;
    // 0x672cec: 0xc070604  jal         func_1C1810
    ctx->pc = 0x672CECu;
    SET_GPR_U32(ctx, 31, 0x672CF4u);
    ctx->pc = 0x1C1810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1810u, 0x672CECu, 0x672CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672CF4u;
label_672cf4:
    // 0x672cf4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672CF4u;
    SET_GPR_U32(ctx, 31, 0x672CFCu);
    ctx->pc = 0x672CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672CF4u;
    // 0x672cf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672CF4u, 0x672CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672CFCu;
label_672cfc:
    // 0x672cfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x672cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_672d00:
    // 0x672d00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x672d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x672d04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x672d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x672d08: 0x3e00008  jr          $ra
    ctx->pc = 0x672D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x672D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672D08u;
        // 0x672d0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x672D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x672D10u;
}
