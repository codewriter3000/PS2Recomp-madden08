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

// Function: FUN_00454428
// Address: 0x454428 - 0x4546a8
void FUN_00454428_0x454428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454428_0x454428");
#endif

    switch (ctx->pc) {
        case 0x454484u: goto label_454484;
        case 0x454490u: goto label_454490;
        case 0x4544ecu: goto label_4544ec;
        case 0x4544f8u: goto label_4544f8;
        case 0x454508u: goto label_454508;
        case 0x454510u: goto label_454510;
        case 0x454528u: goto label_454528;
        case 0x454530u: goto label_454530;
        case 0x454540u: goto label_454540;
        case 0x45455cu: goto label_45455c;
        case 0x454574u: goto label_454574;
        case 0x454584u: goto label_454584;
        case 0x454598u: goto label_454598;
        case 0x4545a0u: goto label_4545a0;
        case 0x4545ecu: goto label_4545ec;
        case 0x454604u: goto label_454604;
        case 0x45460cu: goto label_45460c;
        case 0x45461cu: goto label_45461c;
        case 0x454624u: goto label_454624;
        case 0x45462cu: goto label_45462c;
        case 0x454634u: goto label_454634;
        case 0x454644u: goto label_454644;
        case 0x45464cu: goto label_45464c;
        case 0x454668u: goto label_454668;
        case 0x454674u: goto label_454674;
        case 0x45467cu: goto label_45467c;
        case 0x45468cu: goto label_45468c;
        default: break;
    }

    ctx->pc = 0x454428u;

    // 0x454428: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x454428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x45442c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x45442cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x454430: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x454430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x454434: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x454434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x454438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x454438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45443c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x45443cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x454440: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x454440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454444: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x454444u;
    {
        const bool branch_taken_0x454444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454444u;
        // 0x454448: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454444) {
            ctx->pc = 0x45468Cu;
            goto label_45468c;
        }
    }
    ctx->pc = 0x45444Cu;
    // 0x45444c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45444cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x454450: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x454450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x454454: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x454454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x454458: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x454458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x45445c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x45445cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x454460: 0x800008  jr          $a0
    ctx->pc = 0x454460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x454468u: goto label_454468;
            case 0x454498u: goto label_454498;
            case 0x4545A8u: goto label_4545a8;
            case 0x45468Cu: goto label_45468c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454460u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x454468u;
label_454468:
    // 0x454468: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x454468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x45446c: 0x14c20088  bne         $a2, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x45446Cu;
    {
        const bool branch_taken_0x45446c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x454470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45446Cu;
        // 0x454470: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45446c) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454474u;
    // 0x454474: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x454474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x454478: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x454478u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F120u));
    // 0x45447c: 0xc114e3e  jal         func_4538F8
    ctx->pc = 0x45447Cu;
    SET_GPR_U32(ctx, 31, 0x454484u);
    ctx->pc = 0x454480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45447Cu;
    // 0x454480: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x45447Cu, 0x454484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454484u;
label_454484:
    // 0x454484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454488: 0xc1151c6  jal         func_454718
    ctx->pc = 0x454488u;
    SET_GPR_U32(ctx, 31, 0x454490u);
    ctx->pc = 0x45448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454488u;
    // 0x45448c: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x454718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454718u, 0x454488u, 0x454490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454490u;
label_454490:
    // 0x454490: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x454490u;
    {
        const bool branch_taken_0x454490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454490u;
        // 0x454494: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454490) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454498u;
label_454498:
    // 0x454498: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x454498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x45449c: 0x10c2001e  beq         $a2, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x45449Cu;
    {
        const bool branch_taken_0x45449c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4544A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45449Cu;
        // 0x4544a0: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45449c) {
            ctx->pc = 0x454518u;
            goto label_454518;
        }
    }
    ctx->pc = 0x4544A4u;
    // 0x4544a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4544A4u;
    {
        const bool branch_taken_0x4544a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4544A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544A4u;
        // 0x4544a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544a4) {
            ctx->pc = 0x4544BCu;
            goto label_4544bc;
        }
    }
    ctx->pc = 0x4544ACu;
    // 0x4544ac: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4544ACu;
    {
        const bool branch_taken_0x4544ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4544B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544ACu;
        // 0x4544b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544ac) {
            ctx->pc = 0x4544D0u;
            goto label_4544d0;
        }
    }
    ctx->pc = 0x4544B4u;
    // 0x4544b4: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4544B4u;
    {
        const bool branch_taken_0x4544b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4544B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544B4u;
        // 0x4544b8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544b4) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4544BCu;
label_4544bc:
    // 0x4544bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4544bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4544c0: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4544C0u;
    {
        const bool branch_taken_0x4544c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4544C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544C0u;
        // 0x4544c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544c0) {
            ctx->pc = 0x454538u;
            goto label_454538;
        }
    }
    ctx->pc = 0x4544C8u;
    // 0x4544c8: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x4544C8u;
    {
        const bool branch_taken_0x4544c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4544CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544C8u;
        // 0x4544cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544c8) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4544D0u;
label_4544d0:
    // 0x4544d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4544d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4544d4: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x4544d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x4544d8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x4544d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x4544dc: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4544DCu;
    {
        const bool branch_taken_0x4544dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4544dc) {
            ctx->pc = 0x454598u;
            goto label_454598;
        }
    }
    ctx->pc = 0x4544E4u;
    // 0x4544e4: 0xc193674  jal         func_64D9D0
    ctx->pc = 0x4544E4u;
    SET_GPR_U32(ctx, 31, 0x4544ECu);
    ctx->pc = 0x4544E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4544E4u;
    // 0x4544e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D9D0u, 0x4544E4u, 0x4544ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4544ECu;
label_4544ec:
    // 0x4544ec: 0x2403030c  addiu       $v1, $zero, 0x30C
    ctx->pc = 0x4544ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x4544f0: 0xc184d50  jal         func_613540
    ctx->pc = 0x4544F0u;
    SET_GPR_U32(ctx, 31, 0x4544F8u);
    ctx->pc = 0x4544F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4544F0u;
    // 0x4544f4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613540u, 0x4544F0u, 0x4544F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4544F8u;
label_4544f8:
    // 0x4544f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4544f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4544fc: 0xa3a20014  sb          $v0, 0x14($sp)
    ctx->pc = 0x4544fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x454500: 0xc114fe4  jal         func_453F90
    ctx->pc = 0x454500u;
    SET_GPR_U32(ctx, 31, 0x454508u);
    ctx->pc = 0x454504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454500u;
    // 0x454504: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453F90u, 0x454500u, 0x454508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454508u;
label_454508:
    // 0x454508: 0xc114ee4  jal         func_453B90
    ctx->pc = 0x454508u;
    SET_GPR_U32(ctx, 31, 0x454510u);
    ctx->pc = 0x45450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454508u;
    // 0x45450c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453B90u, 0x454508u, 0x454510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454510u;
label_454510:
    // 0x454510: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x454510u;
    {
        const bool branch_taken_0x454510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x454510) {
            ctx->pc = 0x454598u;
            goto label_454598;
        }
    }
    ctx->pc = 0x454518u;
label_454518:
    // 0x454518: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x454518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x45451c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45451cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454520: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x454520u;
    SET_GPR_U32(ctx, 31, 0x454528u);
    ctx->pc = 0x454524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454520u;
    // 0x454524: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x454520u, 0x454528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454528u;
label_454528:
    // 0x454528: 0xc114f8e  jal         func_453E38
    ctx->pc = 0x454528u;
    SET_GPR_U32(ctx, 31, 0x454530u);
    ctx->pc = 0x45452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454528u;
    // 0x45452c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453E38u, 0x454528u, 0x454530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454530u;
label_454530:
    // 0x454530: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x454530u;
    {
        const bool branch_taken_0x454530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454530u;
        // 0x454534: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454530) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454538u;
label_454538:
    // 0x454538: 0xc1bae3c  jal         func_6EB8F0
    ctx->pc = 0x454538u;
    SET_GPR_U32(ctx, 31, 0x454540u);
    ctx->pc = 0x6EB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8F0u, 0x454538u, 0x454540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454540u;
label_454540:
    // 0x454540: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x454540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454544: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x454544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x454548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454548u;
    {
        const bool branch_taken_0x454548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454548u;
        // 0x45454c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454548) {
            ctx->pc = 0x45455Cu;
            goto label_45455c;
        }
    }
    ctx->pc = 0x454550u;
    // 0x454550: 0x3c055341  lui         $a1, 0x5341
    ctx->pc = 0x454550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
    // 0x454554: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x454554u;
    SET_GPR_U32(ctx, 31, 0x45455Cu);
    ctx->pc = 0x454558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454554u;
    // 0x454558: 0x34a54c4d  ori         $a1, $a1, 0x4C4D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19533);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x454554u, 0x45455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45455Cu;
label_45455c:
    // 0x45455c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x45455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x454560: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x454560u;
    {
        const bool branch_taken_0x454560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454560u;
        // 0x454564: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454560) {
            ctx->pc = 0x454584u;
            goto label_454584;
        }
    }
    ctx->pc = 0x454568u;
    // 0x454568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45456c: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x45456Cu;
    SET_GPR_U32(ctx, 31, 0x454574u);
    ctx->pc = 0x454570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45456Cu;
    // 0x454570: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x45456Cu, 0x454574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454574u;
label_454574:
    // 0x454574: 0x3c055553  lui         $a1, 0x5553
    ctx->pc = 0x454574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21843 << 16));
    // 0x454578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45457c: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x45457Cu;
    SET_GPR_U32(ctx, 31, 0x454584u);
    ctx->pc = 0x454580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45457Cu;
    // 0x454580: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x45457Cu, 0x454584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454584u;
label_454584:
    // 0x454584: 0x32220004  andi        $v0, $s1, 0x4
    ctx->pc = 0x454584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
    // 0x454588: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x454588u;
    {
        const bool branch_taken_0x454588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x454588) {
            ctx->pc = 0x454598u;
            goto label_454598;
        }
    }
    ctx->pc = 0x454590u;
    // 0x454590: 0xc114f8e  jal         func_453E38
    ctx->pc = 0x454590u;
    SET_GPR_U32(ctx, 31, 0x454598u);
    ctx->pc = 0x454594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454590u;
    // 0x454594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453E38u, 0x454590u, 0x454598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454598u;
label_454598:
    // 0x454598: 0xc114f6a  jal         func_453DA8
    ctx->pc = 0x454598u;
    SET_GPR_U32(ctx, 31, 0x4545A0u);
    ctx->pc = 0x45459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454598u;
    // 0x45459c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453DA8u, 0x454598u, 0x4545A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4545A0u;
label_4545a0:
    // 0x4545a0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4545A0u;
    {
        const bool branch_taken_0x4545a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545A0u;
        // 0x4545a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545a0) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x4545A8u;
label_4545a8:
    // 0x4545a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4545a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4545ac: 0x10c20029  beq         $a2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4545ACu;
    {
        const bool branch_taken_0x4545ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4545B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545ACu;
        // 0x4545b0: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545ac) {
            ctx->pc = 0x454654u;
            goto label_454654;
        }
    }
    ctx->pc = 0x4545B4u;
    // 0x4545b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4545B4u;
    {
        const bool branch_taken_0x4545b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545B4u;
        // 0x4545b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545b4) {
            ctx->pc = 0x4545CCu;
            goto label_4545cc;
        }
    }
    ctx->pc = 0x4545BCu;
    // 0x4545bc: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4545BCu;
    {
        const bool branch_taken_0x4545bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4545C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545BCu;
        // 0x4545c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545bc) {
            ctx->pc = 0x4545E0u;
            goto label_4545e0;
        }
    }
    ctx->pc = 0x4545C4u;
    // 0x4545c4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4545C4u;
    {
        const bool branch_taken_0x4545c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545C4u;
        // 0x4545c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545c4) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4545CCu;
label_4545cc:
    // 0x4545cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4545ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4545d0: 0x10c2002c  beq         $a2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4545D0u;
    {
        const bool branch_taken_0x4545d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4545D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545D0u;
        // 0x4545d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545d0) {
            ctx->pc = 0x454684u;
            goto label_454684;
        }
    }
    ctx->pc = 0x4545D8u;
    // 0x4545d8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4545D8u;
    {
        const bool branch_taken_0x4545d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545D8u;
        // 0x4545dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545d8) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4545E0u;
label_4545e0:
    // 0x4545e0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x4545e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x4545e4: 0xc1a352c  jal         func_68D4B0
    ctx->pc = 0x4545E4u;
    SET_GPR_U32(ctx, 31, 0x4545ECu);
    ctx->pc = 0x4545E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4545E4u;
    // 0x4545e8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4B0u, 0x4545E4u, 0x4545ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4545ECu;
label_4545ec:
    // 0x4545ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4545ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4545f0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x4545f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4545f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4545f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4545f8: 0x24a52328  addiu       $a1, $a1, 0x2328
    ctx->pc = 0x4545f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9000));
    // 0x4545fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4545FCu;
    SET_GPR_U32(ctx, 31, 0x454604u);
    ctx->pc = 0x454600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4545FCu;
    // 0x454600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4545FCu, 0x454604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454604u;
label_454604:
    // 0x454604: 0xc19359a  jal         func_64D668
    ctx->pc = 0x454604u;
    SET_GPR_U32(ctx, 31, 0x45460Cu);
    ctx->pc = 0x454608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454604u;
    // 0x454608: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x454604u, 0x45460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45460Cu;
label_45460c:
    // 0x45460c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x45460cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x454610: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x454610u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x454614: 0xc1a34c4  jal         func_68D310
    ctx->pc = 0x454614u;
    SET_GPR_U32(ctx, 31, 0x45461Cu);
    ctx->pc = 0x454618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454614u;
    // 0x454618: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D310u, 0x454614u, 0x45461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45461Cu;
label_45461c:
    // 0x45461c: 0xc1a345c  jal         func_68D170
    ctx->pc = 0x45461Cu;
    SET_GPR_U32(ctx, 31, 0x454624u);
    ctx->pc = 0x68D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D170u, 0x45461Cu, 0x454624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454624u;
label_454624:
    // 0x454624: 0xc1a1b86  jal         func_686E18
    ctx->pc = 0x454624u;
    SET_GPR_U32(ctx, 31, 0x45462Cu);
    ctx->pc = 0x686E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686E18u, 0x454624u, 0x45462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45462Cu;
label_45462c:
    // 0x45462c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x45462Cu;
    SET_GPR_U32(ctx, 31, 0x454634u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x45462Cu, 0x454634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454634u;
label_454634:
    // 0x454634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x454634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454638: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x454638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x45463c: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x45463Cu;
    SET_GPR_U32(ctx, 31, 0x454644u);
    ctx->pc = 0x454640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45463Cu;
    // 0x454640: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x45463Cu, 0x454644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454644u;
label_454644:
    // 0x454644: 0xc1bd264  jal         func_6F4990
    ctx->pc = 0x454644u;
    SET_GPR_U32(ctx, 31, 0x45464Cu);
    ctx->pc = 0x6F4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4990u, 0x454644u, 0x45464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45464Cu;
label_45464c:
    // 0x45464c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x45464Cu;
    {
        const bool branch_taken_0x45464c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45464Cu;
        // 0x454650: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45464c) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454654u;
label_454654:
    // 0x454654: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x454654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x454658: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x454658u;
    {
        const bool branch_taken_0x454658 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x45465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454658u;
        // 0x45465c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454658) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454660u;
    // 0x454660: 0xc1d0dcc  jal         func_743730
    ctx->pc = 0x454660u;
    SET_GPR_U32(ctx, 31, 0x454668u);
    ctx->pc = 0x454664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454660u;
    // 0x454664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743730u, 0x454660u, 0x454668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454668u;
label_454668:
    // 0x454668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45466c: 0xc1d100c  jal         func_744030
    ctx->pc = 0x45466Cu;
    SET_GPR_U32(ctx, 31, 0x454674u);
    ctx->pc = 0x454670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45466Cu;
    // 0x454670: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744030u, 0x45466Cu, 0x454674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454674u;
label_454674:
    // 0x454674: 0xc1f597a  jal         func_7D65E8
    ctx->pc = 0x454674u;
    SET_GPR_U32(ctx, 31, 0x45467Cu);
    ctx->pc = 0x454678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454674u;
    // 0x454678: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E8u, 0x454674u, 0x45467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45467Cu;
label_45467c:
    // 0x45467c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x45467Cu;
    {
        const bool branch_taken_0x45467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45467Cu;
        // 0x454680: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45467c) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454684u;
label_454684:
    // 0x454684: 0xc1bd264  jal         func_6F4990
    ctx->pc = 0x454684u;
    SET_GPR_U32(ctx, 31, 0x45468Cu);
    ctx->pc = 0x6F4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4990u, 0x454684u, 0x45468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45468Cu;
label_45468c:
    // 0x45468c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x45468cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_454690:
    // 0x454690: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x454690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_454694:
    // 0x454694: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x454694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x454698: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x454698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45469c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x45469cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4546a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4546A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4546A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4546A0u;
        // 0x4546a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4546A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4546A8u;
}
