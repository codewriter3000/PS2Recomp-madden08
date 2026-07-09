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

// Function: sub_004CF480
// Address: 0x4cf480 - 0x4cf710
void sub_004CF480_0x4cf480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CF480_0x4cf480");
#endif

    switch (ctx->pc) {
        case 0x4cf4acu: goto label_4cf4ac;
        case 0x4cf4c4u: goto label_4cf4c4;
        case 0x4cf4f0u: goto label_4cf4f0;
        case 0x4cf55cu: goto label_4cf55c;
        case 0x4cf59cu: goto label_4cf59c;
        case 0x4cf5c4u: goto label_4cf5c4;
        case 0x4cf5d8u: goto label_4cf5d8;
        case 0x4cf5e4u: goto label_4cf5e4;
        case 0x4cf61cu: goto label_4cf61c;
        case 0x4cf64cu: goto label_4cf64c;
        case 0x4cf6a4u: goto label_4cf6a4;
        case 0x4cf6f0u: goto label_4cf6f0;
        default: break;
    }

    ctx->pc = 0x4cf480u;

label_4cf480:
    // 0x4cf480: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4cf480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4cf484: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4cf484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4cf488: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4cf488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4cf48c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4cf48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf490: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4cf490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4cf494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4cf494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf498: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4cf498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4cf49c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4cf49cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cf4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cf4a4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CF4A4u;
    SET_GPR_U32(ctx, 31, 0x4CF4ACu);
    ctx->pc = 0x4CF4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF4A4u;
    // 0x4cf4a8: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CF4A4u, 0x4CF4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF4ACu;
label_4cf4ac:
    // 0x4cf4ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cf4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cf4b0: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x4cf4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x4cf4b4: 0x50430066  beql        $v0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x4CF4B4u;
    {
        const bool branch_taken_0x4cf4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4cf4b4) {
            ctx->pc = 0x4CF4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF4B4u;
            // 0x4cf4b8: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF650u;
            goto label_4cf650;
        }
    }
    ctx->pc = 0x4CF4BCu;
    // 0x4cf4bc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CF4BCu;
    SET_GPR_U32(ctx, 31, 0x4CF4C4u);
    ctx->pc = 0x4CF4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF4BCu;
    // 0x4cf4c0: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CF4BCu, 0x4CF4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF4C4u;
label_4cf4c4:
    // 0x4cf4c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cf4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cf4c8: 0x2403010a  addiu       $v1, $zero, 0x10A
    ctx->pc = 0x4cf4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x4cf4cc: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x4CF4CCu;
    {
        const bool branch_taken_0x4cf4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CF4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF4CCu;
        // 0x4cf4d0: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf4cc) {
            ctx->pc = 0x4CF64Cu;
            goto label_4cf64c;
        }
    }
    ctx->pc = 0x4CF4D4u;
    // 0x4cf4d4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4cf4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4cf4d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4cf4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf4dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cf4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf4e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cf4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cf4e4: 0xa2450009  sb          $a1, 0x9($s2)
    ctx->pc = 0x4cf4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x4cf4e8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4CF4E8u;
    SET_GPR_U32(ctx, 31, 0x4CF4F0u);
    ctx->pc = 0x4CF4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF4E8u;
    // 0x4cf4ec: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4CF4E8u, 0x4CF4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF4F0u;
label_4cf4f0:
    // 0x4cf4f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4cf4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4cf4f4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4cf4f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4cf4f8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4CF4F8u;
    {
        const bool branch_taken_0x4cf4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF4F8u;
        // 0x4cf4fc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf4f8) {
            ctx->pc = 0x4CF64Cu;
            goto label_4cf64c;
        }
    }
    ctx->pc = 0x4CF500u;
    // 0x4cf500: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4cf500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4cf504: 0x24420f50  addiu       $v0, $v0, 0xF50
    ctx->pc = 0x4cf504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3920));
    // 0x4cf508: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4cf508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4cf50c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4cf50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cf510: 0x800008  jr          $a0
    ctx->pc = 0x4CF510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4CF518u: goto label_4cf518;
            case 0x4CF53Cu: goto label_4cf53c;
            case 0x4CF564u: goto label_4cf564;
            case 0x4CF5ECu: goto label_4cf5ec;
            case 0x4CF5F4u: goto label_4cf5f4;
            case 0x4CF624u: goto label_4cf624;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF510u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4CF518u;
label_4cf518:
    // 0x4cf518: 0x86420b9a  lh          $v0, 0xB9A($s2)
    ctx->pc = 0x4cf518u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2970)));
    // 0x4cf51c: 0x284200ce  slti        $v0, $v0, 0xCE
    ctx->pc = 0x4cf51cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)206) ? 1 : 0);
    // 0x4cf520: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CF520u;
    {
        const bool branch_taken_0x4cf520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CF524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF520u;
        // 0x4cf524: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf520) {
            ctx->pc = 0x4CF52Cu;
            goto label_4cf52c;
        }
    }
    ctx->pc = 0x4CF528u;
    // 0x4cf528: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4cf528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4cf52c:
    // 0x4cf52c: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4cf52cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cf530: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4cf530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4cf534: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4CF534u;
    {
        const bool branch_taken_0x4cf534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF534u;
        // 0x4cf538: 0x240700b4  addiu       $a3, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf534) {
            ctx->pc = 0x4CF544u;
            goto label_4cf544;
        }
    }
    ctx->pc = 0x4CF53Cu;
label_4cf53c:
    // 0x4cf53c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4cf53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4cf540: 0x24070121  addiu       $a3, $zero, 0x121
    ctx->pc = 0x4cf540u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 289));
label_4cf544:
    // 0x4cf544: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4cf544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4cf548: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4cf548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf54c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf550: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cf550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cf554: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CF554u;
    SET_GPR_U32(ctx, 31, 0x4CF55Cu);
    ctx->pc = 0x4CF558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF554u;
    // 0x4cf558: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CF554u, 0x4CF55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF55Cu;
label_4cf55c:
    // 0x4cf55c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x4CF55Cu;
    {
        const bool branch_taken_0x4cf55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF55Cu;
        // 0x4cf560: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf55c) {
            ctx->pc = 0x4CF650u;
            goto label_4cf650;
        }
    }
    ctx->pc = 0x4CF564u;
label_4cf564:
    // 0x4cf564: 0x86420b9a  lh          $v0, 0xB9A($s2)
    ctx->pc = 0x4cf564u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2970)));
    // 0x4cf568: 0x284200ce  slti        $v0, $v0, 0xCE
    ctx->pc = 0x4cf568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)206) ? 1 : 0);
    // 0x4cf56c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CF56Cu;
    {
        const bool branch_taken_0x4cf56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF56Cu;
        // 0x4cf570: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf56c) {
            ctx->pc = 0x4CF578u;
            goto label_4cf578;
        }
    }
    ctx->pc = 0x4CF574u;
    // 0x4cf574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cf574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cf578:
    // 0x4cf578: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4cf578u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cf57c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4cf57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4cf580: 0x2407010a  addiu       $a3, $zero, 0x10A
    ctx->pc = 0x4cf580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x4cf584: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4cf584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4cf588: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4cf588u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf58c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf58cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf590: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cf590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cf594: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CF594u;
    SET_GPR_U32(ctx, 31, 0x4CF59Cu);
    ctx->pc = 0x4CF598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF594u;
    // 0x4cf598: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CF594u, 0x4CF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF59Cu;
label_4cf59c:
    // 0x4cf59c: 0x92430318  lbu         $v1, 0x318($s2)
    ctx->pc = 0x4cf59cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
    // 0x4cf5a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cf5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf5a4: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4CF5A4u;
    {
        const bool branch_taken_0x4cf5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cf5a4) {
            ctx->pc = 0x4CF5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF5A4u;
            // 0x4cf5a8: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF650u;
            goto label_4cf650;
        }
    }
    ctx->pc = 0x4CF5ACu;
    // 0x4cf5ac: 0x8e50032c  lw          $s0, 0x32C($s2)
    ctx->pc = 0x4cf5acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4cf5b0: 0x2406010a  addiu       $a2, $zero, 0x10A
    ctx->pc = 0x4cf5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x4cf5b4: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4cf5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4cf5b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4cf5b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf5bc: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4CF5BCu;
    SET_GPR_U32(ctx, 31, 0x4CF5C4u);
    ctx->pc = 0x4CF5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF5BCu;
    // 0x4cf5c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4CF5BCu, 0x4CF5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF5C4u;
label_4cf5c4:
    // 0x4cf5c4: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4cf5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4cf5c8: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4cf5c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4cf5cc: 0x908821  addu        $s1, $a0, $s0
    ctx->pc = 0x4cf5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4cf5d0: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4CF5D0u;
    SET_GPR_U32(ctx, 31, 0x4CF5D8u);
    ctx->pc = 0x4CF5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF5D0u;
    // 0x4cf5d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4CF5D0u, 0x4CF5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF5D8u;
label_4cf5d8:
    // 0x4cf5d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cf5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf5dc: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4CF5DCu;
    SET_GPR_U32(ctx, 31, 0x4CF5E4u);
    ctx->pc = 0x4CF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF5DCu;
    // 0x4cf5e0: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4CF5DCu, 0x4CF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF5E4u;
label_4cf5e4:
    // 0x4cf5e4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4CF5E4u;
    {
        const bool branch_taken_0x4cf5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF5E4u;
        // 0x4cf5e8: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf5e4) {
            ctx->pc = 0x4CF650u;
            goto label_4cf650;
        }
    }
    ctx->pc = 0x4CF5ECu;
label_4cf5ec:
    // 0x4cf5ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CF5ECu;
    {
        const bool branch_taken_0x4cf5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF5ECu;
        // 0x4cf5f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf5ec) {
            ctx->pc = 0x4CF5F8u;
            goto label_4cf5f8;
        }
    }
    ctx->pc = 0x4CF5F4u;
label_4cf5f4:
    // 0x4cf5f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4cf5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4cf5f8:
    // 0x4cf5f8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4cf5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4cf5fc: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4cf5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4cf600: 0x240700b4  addiu       $a3, $zero, 0xB4
    ctx->pc = 0x4cf600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x4cf604: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4cf604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4cf608: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4cf608u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf60c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf610: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cf610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cf614: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CF614u;
    SET_GPR_U32(ctx, 31, 0x4CF61Cu);
    ctx->pc = 0x4CF618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF614u;
    // 0x4cf618: 0xa24203fc  sb          $v0, 0x3FC($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CF614u, 0x4CF61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF61Cu;
label_4cf61c:
    // 0x4cf61c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4CF61Cu;
    {
        const bool branch_taken_0x4cf61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF61Cu;
        // 0x4cf620: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf61c) {
            ctx->pc = 0x4CF650u;
            goto label_4cf650;
        }
    }
    ctx->pc = 0x4CF624u;
label_4cf624:
    // 0x4cf624: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4cf624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4cf628: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4cf628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4cf62c: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4cf62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4cf630: 0x240700b4  addiu       $a3, $zero, 0xB4
    ctx->pc = 0x4cf630u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x4cf634: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4cf634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4cf638: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4cf638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf63c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf63cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf640: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cf640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cf644: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CF644u;
    SET_GPR_U32(ctx, 31, 0x4CF64Cu);
    ctx->pc = 0x4CF648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF644u;
    // 0x4cf648: 0xa24203fc  sb          $v0, 0x3FC($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CF644u, 0x4CF64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF64Cu;
label_4cf64c:
    // 0x4cf64c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4cf64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4cf650:
    // 0x4cf650: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4cf650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4cf654: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CF654u;
    {
        const bool branch_taken_0x4cf654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF654u;
        // 0x4cf658: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf654) {
            ctx->pc = 0x4CF68Cu;
            goto label_4cf68c;
        }
    }
    ctx->pc = 0x4CF65Cu;
    // 0x4cf65c: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4cf65cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4cf660: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4cf660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cf664: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4cf664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4cf668: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cf668u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cf66c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cf66cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cf670: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cf670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf674: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4cf674u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4cf678: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4cf678u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cf67c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4cf67cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf680: 0xae44020c  sw          $a0, 0x20C($s2)
    ctx->pc = 0x4cf680u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 4));
    // 0x4cf684: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4cf684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4cf688: 0xae440210  sw          $a0, 0x210($s2)
    ctx->pc = 0x4cf688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 4));
label_4cf68c:
    // 0x4cf68c: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x4cf68cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4cf690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cf690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf694: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CF694u;
    {
        const bool branch_taken_0x4cf694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CF698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF694u;
        // 0x4cf698: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf694) {
            ctx->pc = 0x4CF6A8u;
            goto label_4cf6a8;
        }
    }
    ctx->pc = 0x4CF69Cu;
    // 0x4cf69c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4CF69Cu;
    SET_GPR_U32(ctx, 31, 0x4CF6A4u);
    ctx->pc = 0x4CF6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF69Cu;
    // 0x4cf6a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4CF69Cu, 0x4CF6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF6A4u;
label_4cf6a4:
    // 0x4cf6a4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4cf6a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cf6a8:
    // 0x4cf6a8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4cf6a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf6ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4cf6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cf6b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4cf6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cf6b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4cf6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cf6b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4cf6b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cf6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cf6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cf6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF6C0u;
        // 0x4cf6c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF6C8u;
    // 0x4cf6c8: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4cf6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4cf6cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cf6ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf6d0: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x4cf6d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4cf6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF6D4u;
        // 0x4cf6d8: 0xac850150  sw          $a1, 0x150($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF6DCu;
    // 0x4cf6dc: 0x0  nop
    ctx->pc = 0x4cf6dcu;
    // NOP
    // 0x4cf6e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4cf6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4cf6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cf6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cf6e8: 0xc133d20  jal         func_4CF480
    ctx->pc = 0x4CF6E8u;
    SET_GPR_U32(ctx, 31, 0x4CF6F0u);
    ctx->pc = 0x4CF6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF6E8u;
    // 0x4cf6ec: 0x24850150  addiu       $a1, $a0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF480u;
    goto label_4cf480;
    ctx->pc = 0x4CF6F0u;
label_4cf6f0:
    // 0x4cf6f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cf6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cf6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF6F4u;
        // 0x4cf6f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF6FCu;
    // 0x4cf6fc: 0x0  nop
    ctx->pc = 0x4cf6fcu;
    // NOP
    // 0x4cf700: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x4cf700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x4cf704: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4cf704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4cf708: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF708u;
        // 0x4cf70c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF710u;
}
