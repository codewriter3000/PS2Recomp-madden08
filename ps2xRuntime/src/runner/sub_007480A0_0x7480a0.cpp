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

// Function: sub_007480A0
// Address: 0x7480a0 - 0x748158
void sub_007480A0_0x7480a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007480A0_0x7480a0");
#endif

    switch (ctx->pc) {
        case 0x7480a0u: goto label_7480a0;
        case 0x7480a4u: goto label_7480a4;
        case 0x7480a8u: goto label_7480a8;
        case 0x7480acu: goto label_7480ac;
        case 0x7480b0u: goto label_7480b0;
        case 0x7480b4u: goto label_7480b4;
        case 0x7480b8u: goto label_7480b8;
        case 0x7480bcu: goto label_7480bc;
        case 0x7480c0u: goto label_7480c0;
        case 0x7480c4u: goto label_7480c4;
        case 0x7480c8u: goto label_7480c8;
        case 0x7480ccu: goto label_7480cc;
        case 0x7480d0u: goto label_7480d0;
        case 0x7480d4u: goto label_7480d4;
        case 0x7480d8u: goto label_7480d8;
        case 0x7480dcu: goto label_7480dc;
        case 0x7480e0u: goto label_7480e0;
        case 0x7480e4u: goto label_7480e4;
        case 0x7480e8u: goto label_7480e8;
        case 0x7480ecu: goto label_7480ec;
        case 0x7480f0u: goto label_7480f0;
        case 0x7480f4u: goto label_7480f4;
        case 0x7480f8u: goto label_7480f8;
        case 0x7480fcu: goto label_7480fc;
        case 0x748100u: goto label_748100;
        case 0x748104u: goto label_748104;
        case 0x748108u: goto label_748108;
        case 0x74810cu: goto label_74810c;
        case 0x748110u: goto label_748110;
        case 0x748114u: goto label_748114;
        case 0x748118u: goto label_748118;
        case 0x74811cu: goto label_74811c;
        case 0x748120u: goto label_748120;
        case 0x748124u: goto label_748124;
        case 0x748128u: goto label_748128;
        case 0x74812cu: goto label_74812c;
        case 0x748130u: goto label_748130;
        case 0x748134u: goto label_748134;
        case 0x748138u: goto label_748138;
        case 0x74813cu: goto label_74813c;
        case 0x748140u: goto label_748140;
        case 0x748144u: goto label_748144;
        case 0x748148u: goto label_748148;
        case 0x74814cu: goto label_74814c;
        case 0x748150u: goto label_748150;
        case 0x748154u: goto label_748154;
        default: break;
    }

    ctx->pc = 0x7480a0u;

label_7480a0:
    // 0x7480a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7480a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7480a4:
    // 0x7480a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7480a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7480a8:
    // 0x7480a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7480a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7480ac:
    // 0x7480ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7480acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7480b0:
    // 0x7480b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7480b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7480b4:
    // 0x7480b4: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
label_7480b8:
    if (ctx->pc == 0x7480B8u) {
        ctx->pc = 0x7480B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480B4u;
        // 0x7480b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7480BCu;
        goto label_7480bc;
    }
    ctx->pc = 0x7480B4u;
    {
        const bool branch_taken_0x7480b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7480B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480B4u;
        // 0x7480b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7480b4) {
            ctx->pc = 0x7480D8u;
            goto label_7480d8;
        }
    }
    ctx->pc = 0x7480BCu;
label_7480bc:
    // 0x7480bc: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x7480bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_7480c0:
    // 0x7480c0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_7480c4:
    if (ctx->pc == 0x7480C4u) {
        ctx->pc = 0x7480C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480C0u;
        // 0x7480c4: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7480C8u;
        goto label_7480c8;
    }
    ctx->pc = 0x7480C0u;
    {
        const bool branch_taken_0x7480c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7480C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480C0u;
        // 0x7480c4: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7480c0) {
            ctx->pc = 0x7480F0u;
            goto label_7480f0;
        }
    }
    ctx->pc = 0x7480C8u;
label_7480c8:
    // 0x7480c8: 0x50c30006  beql        $a2, $v1, . + 4 + (0x6 << 2)
label_7480cc:
    if (ctx->pc == 0x7480CCu) {
        ctx->pc = 0x7480CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480C8u;
        // 0x7480cc: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7480D0u;
        goto label_7480d0;
    }
    ctx->pc = 0x7480C8u;
    {
        const bool branch_taken_0x7480c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x7480c8) {
            ctx->pc = 0x7480CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7480C8u;
            // 0x7480cc: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7480E4u;
            goto label_7480e4;
        }
    }
    ctx->pc = 0x7480D0u;
label_7480d0:
    // 0x7480d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_7480d4:
    if (ctx->pc == 0x7480D4u) {
        ctx->pc = 0x7480D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480D0u;
        // 0x7480d4: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7480D8u;
        goto label_7480d8;
    }
    ctx->pc = 0x7480D0u;
    {
        const bool branch_taken_0x7480d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7480D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480D0u;
        // 0x7480d4: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7480d0) {
            ctx->pc = 0x7480F4u;
            goto label_7480f4;
        }
    }
    ctx->pc = 0x7480D8u;
label_7480d8:
    // 0x7480d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7480d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7480dc:
    // 0x7480dc: 0x10000002  b           . + 4 + (0x2 << 2)
label_7480e0:
    if (ctx->pc == 0x7480E0u) {
        ctx->pc = 0x7480E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480DCu;
        // 0x7480e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7480E4u;
        goto label_7480e4;
    }
    ctx->pc = 0x7480DCu;
    {
        const bool branch_taken_0x7480dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7480E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7480DCu;
        // 0x7480e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7480dc) {
            ctx->pc = 0x7480E8u;
            goto label_7480e8;
        }
    }
    ctx->pc = 0x7480E4u;
label_7480e4:
    // 0x7480e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7480e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7480e8:
    // 0x7480e8: 0x45180a  movz        $v1, $v0, $a1
    ctx->pc = 0x7480e8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_7480ec:
    // 0x7480ec: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x7480ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
label_7480f0:
    // 0x7480f0: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x7480f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_7480f4:
    // 0x7480f4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7480f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7480f8:
    // 0x7480f8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7480f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7480fc:
    // 0x7480fc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7480fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_748100:
    // 0x748100: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x748100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_748104:
    // 0x748104: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x748104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_748108:
    // 0x748108: 0x26070040  addiu       $a3, $s0, 0x40
    ctx->pc = 0x748108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_74810c:
    // 0x74810c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x74810cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_748110:
    // 0x748110: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x748110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_748114:
    // 0x748114: 0x40f809  jalr        $v0
label_748118:
    if (ctx->pc == 0x748118u) {
        ctx->pc = 0x748118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748114u;
        // 0x748118: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74811Cu;
        goto label_74811c;
    }
    ctx->pc = 0x748114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x74811Cu);
        ctx->pc = 0x748118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748114u;
        // 0x748118: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748114u, 0x74811Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74811Cu;
label_74811c:
    // 0x74811c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74811cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_748120:
    // 0x748120: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x748120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_748124:
    // 0x748124: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_748128:
    if (ctx->pc == 0x748128u) {
        ctx->pc = 0x748128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748124u;
        // 0x748128: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74812Cu;
        goto label_74812c;
    }
    ctx->pc = 0x748124u;
    {
        const bool branch_taken_0x748124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x748128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748124u;
        // 0x748128: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748124) {
            ctx->pc = 0x748130u;
            goto label_748130;
        }
    }
    ctx->pc = 0x74812Cu;
label_74812c:
    // 0x74812c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x74812cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_748130:
    // 0x748130: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x748130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_748134:
    // 0x748134: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x748134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_748138:
    // 0x748138: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x748138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_74813c:
    // 0x74813c: 0x60f809  jalr        $v1
label_748140:
    if (ctx->pc == 0x748140u) {
        ctx->pc = 0x748140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74813Cu;
        // 0x748140: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748144u;
        goto label_748144;
    }
    ctx->pc = 0x74813Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x748144u);
        ctx->pc = 0x748140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74813Cu;
        // 0x748140: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74813Cu, 0x748144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748144u;
label_748144:
    // 0x748144: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x748144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_748148:
    // 0x748148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_74814c:
    // 0x74814c: 0x3e00008  jr          $ra
label_748150:
    if (ctx->pc == 0x748150u) {
        ctx->pc = 0x748150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74814Cu;
        // 0x748150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748154u;
        goto label_748154;
    }
    ctx->pc = 0x74814Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74814Cu;
        // 0x748150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74814Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748154u;
label_748154:
    // 0x748154: 0x0  nop
    ctx->pc = 0x748154u;
    // NOP
}
