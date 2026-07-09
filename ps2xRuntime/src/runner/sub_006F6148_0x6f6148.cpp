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

// Function: sub_006F6148
// Address: 0x6f6148 - 0x6f6208
void sub_006F6148_0x6f6148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F6148_0x6f6148");
#endif

    switch (ctx->pc) {
        case 0x6f6148u: goto label_6f6148;
        case 0x6f614cu: goto label_6f614c;
        case 0x6f6150u: goto label_6f6150;
        case 0x6f6154u: goto label_6f6154;
        case 0x6f6158u: goto label_6f6158;
        case 0x6f615cu: goto label_6f615c;
        case 0x6f6160u: goto label_6f6160;
        case 0x6f6164u: goto label_6f6164;
        case 0x6f6168u: goto label_6f6168;
        case 0x6f616cu: goto label_6f616c;
        case 0x6f6170u: goto label_6f6170;
        case 0x6f6174u: goto label_6f6174;
        case 0x6f6178u: goto label_6f6178;
        case 0x6f617cu: goto label_6f617c;
        case 0x6f6180u: goto label_6f6180;
        case 0x6f6184u: goto label_6f6184;
        case 0x6f6188u: goto label_6f6188;
        case 0x6f618cu: goto label_6f618c;
        case 0x6f6190u: goto label_6f6190;
        case 0x6f6194u: goto label_6f6194;
        case 0x6f6198u: goto label_6f6198;
        case 0x6f619cu: goto label_6f619c;
        case 0x6f61a0u: goto label_6f61a0;
        case 0x6f61a4u: goto label_6f61a4;
        case 0x6f61a8u: goto label_6f61a8;
        case 0x6f61acu: goto label_6f61ac;
        case 0x6f61b0u: goto label_6f61b0;
        case 0x6f61b4u: goto label_6f61b4;
        case 0x6f61b8u: goto label_6f61b8;
        case 0x6f61bcu: goto label_6f61bc;
        case 0x6f61c0u: goto label_6f61c0;
        case 0x6f61c4u: goto label_6f61c4;
        case 0x6f61c8u: goto label_6f61c8;
        case 0x6f61ccu: goto label_6f61cc;
        case 0x6f61d0u: goto label_6f61d0;
        case 0x6f61d4u: goto label_6f61d4;
        case 0x6f61d8u: goto label_6f61d8;
        case 0x6f61dcu: goto label_6f61dc;
        case 0x6f61e0u: goto label_6f61e0;
        case 0x6f61e4u: goto label_6f61e4;
        case 0x6f61e8u: goto label_6f61e8;
        case 0x6f61ecu: goto label_6f61ec;
        case 0x6f61f0u: goto label_6f61f0;
        case 0x6f61f4u: goto label_6f61f4;
        case 0x6f61f8u: goto label_6f61f8;
        case 0x6f61fcu: goto label_6f61fc;
        case 0x6f6200u: goto label_6f6200;
        case 0x6f6204u: goto label_6f6204;
        default: break;
    }

    ctx->pc = 0x6f6148u;

label_6f6148:
    // 0x6f6148: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f6148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6f614c:
    // 0x6f614c: 0x9782c74c  lhu         $v0, -0x38B4($gp)
    ctx->pc = 0x6f614cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
label_6f6150:
    // 0x6f6150: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f6150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6f6154:
    // 0x6f6154: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_6f6158:
    if (ctx->pc == 0x6F6158u) {
        ctx->pc = 0x6F6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6154u;
        // 0x6f6158: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F615Cu;
        goto label_6f615c;
    }
    ctx->pc = 0x6F6154u;
    {
        const bool branch_taken_0x6f6154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6154u;
        // 0x6f6158: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6154) {
            ctx->pc = 0x6F6198u;
            goto label_6f6198;
        }
    }
    ctx->pc = 0x6F615Cu;
label_6f615c:
    // 0x6f615c: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x6f615cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f6160:
    // 0x6f6160: 0x1180000d  beqz        $t4, . + 4 + (0xD << 2)
label_6f6164:
    if (ctx->pc == 0x6F6164u) {
        ctx->pc = 0x6F6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6160u;
        // 0x6f6164: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6168u;
        goto label_6f6168;
    }
    ctx->pc = 0x6F6160u;
    {
        const bool branch_taken_0x6f6160 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6160u;
        // 0x6f6164: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6160) {
            ctx->pc = 0x6F6198u;
            goto label_6f6198;
        }
    }
    ctx->pc = 0x6F6168u;
label_6f6168:
    // 0x6f6168: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f6168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6f616c:
    // 0x6f616c: 0x180182d  daddu       $v1, $t4, $zero
    ctx->pc = 0x6f616cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_6f6170:
    // 0x6f6170: 0x24427ea8  addiu       $v0, $v0, 0x7EA8
    ctx->pc = 0x6f6170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32424));
label_6f6174:
    // 0x6f6174: 0x244c0009  addiu       $t4, $v0, 0x9
    ctx->pc = 0x6f6174u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
label_6f6178:
    // 0x6f6178: 0x91820000  lbu         $v0, 0x0($t4)
    ctx->pc = 0x6f6178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_6f617c:
    // 0x6f617c: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
label_6f6180:
    if (ctx->pc == 0x6F6180u) {
        ctx->pc = 0x6F6180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F617Cu;
        // 0x6f6180: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6184u;
        goto label_6f6184;
    }
    ctx->pc = 0x6F617Cu;
    {
        const bool branch_taken_0x6f617c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x6F6180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F617Cu;
        // 0x6f6180: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f617c) {
            ctx->pc = 0x6F618Cu;
            goto label_6f618c;
        }
    }
    ctx->pc = 0x6F6184u;
label_6f6184:
    // 0x6f6184: 0x1000001b  b           . + 4 + (0x1B << 2)
label_6f6188:
    if (ctx->pc == 0x6F6188u) {
        ctx->pc = 0x6F6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6184u;
        // 0x6f6188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F618Cu;
        goto label_6f618c;
    }
    ctx->pc = 0x6F6184u;
    {
        const bool branch_taken_0x6f6184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6184u;
        // 0x6f6188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6184) {
            ctx->pc = 0x6F61F4u;
            goto label_6f61f4;
        }
    }
    ctx->pc = 0x6F618Cu;
label_6f618c:
    // 0x6f618c: 0x163102a  slt         $v0, $t3, $v1
    ctx->pc = 0x6f618cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_6f6190:
    // 0x6f6190: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_6f6194:
    if (ctx->pc == 0x6F6194u) {
        ctx->pc = 0x6F6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6190u;
        // 0x6f6194: 0x258c000c  addiu       $t4, $t4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6198u;
        goto label_6f6198;
    }
    ctx->pc = 0x6F6190u;
    {
        const bool branch_taken_0x6f6190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6190u;
        // 0x6f6194: 0x258c000c  addiu       $t4, $t4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6190) {
            ctx->pc = 0x6F6178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6178;
        }
    }
    ctx->pc = 0x6F6198u;
label_6f6198:
    // 0x6f6198: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f6198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f619c:
    // 0x6f619c: 0xa3a40006  sb          $a0, 0x6($sp)
    ctx->pc = 0x6f619cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 4));
label_6f61a0:
    // 0x6f61a0: 0xa7a50000  sh          $a1, 0x0($sp)
    ctx->pc = 0x6f61a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 5));
label_6f61a4:
    // 0x6f61a4: 0x2442d8c8  addiu       $v0, $v0, -0x2738
    ctx->pc = 0x6f61a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957256));
label_6f61a8:
    // 0x6f61a8: 0xa7a60002  sh          $a2, 0x2($sp)
    ctx->pc = 0x6f61a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 6));
label_6f61ac:
    // 0x6f61ac: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x6f61acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_6f61b0:
    // 0x6f61b0: 0xa3a80004  sb          $t0, 0x4($sp)
    ctx->pc = 0x6f61b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 8));
label_6f61b4:
    // 0x6f61b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f61b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f61b8:
    // 0x6f61b8: 0xa3a90005  sb          $t1, 0x5($sp)
    ctx->pc = 0x6f61b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 9));
label_6f61bc:
    // 0x6f61bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f61bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f61c0:
    // 0x6f61c0: 0xa3aa0007  sb          $t2, 0x7($sp)
    ctx->pc = 0x6f61c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 10));
label_6f61c4:
    // 0x6f61c4: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6f61c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f61c8:
    // 0x6f61c8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6f61c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_6f61cc:
    // 0x6f61cc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6f61ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_6f61d0:
    // 0x6f61d0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6f61d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f61d4:
    // 0x6f61d4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6f61d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f61d8:
    // 0x6f61d8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x6f61d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_6f61dc:
    // 0x6f61dc: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6f61dcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6f61e0:
    // 0x6f61e0: 0x40f809  jalr        $v0
label_6f61e4:
    if (ctx->pc == 0x6F61E4u) {
        ctx->pc = 0x6F61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F61E0u;
        // 0x6f61e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F61E8u;
        goto label_6f61e8;
    }
    ctx->pc = 0x6F61E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F61E8u);
        ctx->pc = 0x6F61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F61E0u;
        // 0x6f61e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F61E0u, 0x6F61E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F61E8u;
label_6f61e8:
    // 0x6f61e8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x6f61e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_6f61ec:
    // 0x6f61ec: 0x40f809  jalr        $v0
label_6f61f0:
    if (ctx->pc == 0x6F61F0u) {
        ctx->pc = 0x6F61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F61ECu;
        // 0x6f61f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F61F4u;
        goto label_6f61f4;
    }
    ctx->pc = 0x6F61ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F61F4u);
        ctx->pc = 0x6F61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F61ECu;
        // 0x6f61f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F61ECu, 0x6F61F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F61F4u;
label_6f61f4:
    // 0x6f61f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f61f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f61f8:
    // 0x6f61f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f61f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6f61fc:
    // 0x6f61fc: 0x3e00008  jr          $ra
label_6f6200:
    if (ctx->pc == 0x6F6200u) {
        ctx->pc = 0x6F6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F61FCu;
        // 0x6f6200: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6204u;
        goto label_6f6204;
    }
    ctx->pc = 0x6F61FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F61FCu;
        // 0x6f6200: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F61FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6204u;
label_6f6204:
    // 0x6f6204: 0x0  nop
    ctx->pc = 0x6f6204u;
    // NOP
}
