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

// Function: FUN_007a4518
// Address: 0x7a4518 - 0x7a48c8
void FUN_007a4518_0x7a4518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a4518_0x7a4518");
#endif

    switch (ctx->pc) {
        case 0x7a4568u: goto label_7a4568;
        case 0x7a4588u: goto label_7a4588;
        case 0x7a4598u: goto label_7a4598;
        case 0x7a45e0u: goto label_7a45e0;
        case 0x7a45f8u: goto label_7a45f8;
        case 0x7a4608u: goto label_7a4608;
        case 0x7a46c0u: goto label_7a46c0;
        case 0x7a46d0u: goto label_7a46d0;
        case 0x7a4710u: goto label_7a4710;
        case 0x7a4748u: goto label_7a4748;
        case 0x7a475cu: goto label_7a475c;
        case 0x7a4774u: goto label_7a4774;
        case 0x7a4824u: goto label_7a4824;
        case 0x7a4838u: goto label_7a4838;
        case 0x7a4854u: goto label_7a4854;
        case 0x7a4878u: goto label_7a4878;
        default: break;
    }

    ctx->pc = 0x7a4518u;

    // 0x7a4518: 0x27bdfc90  addiu       $sp, $sp, -0x370
    ctx->pc = 0x7a4518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966416));
    // 0x7a451c: 0x7fb702f0  sq          $s7, 0x2F0($sp)
    ctx->pc = 0x7a451cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 23));
    // 0x7a4520: 0x7fb20340  sq          $s2, 0x340($sp)
    ctx->pc = 0x7a4520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 18));
    // 0x7a4524: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7a4524u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4528: 0x7fb50310  sq          $s5, 0x310($sp)
    ctx->pc = 0x7a4528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 21));
    // 0x7a452c: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x7a452cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x7a4530: 0x7fb00360  sq          $s0, 0x360($sp)
    ctx->pc = 0x7a4530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 16));
    // 0x7a4534: 0x7fb10350  sq          $s1, 0x350($sp)
    ctx->pc = 0x7a4534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 17));
    // 0x7a4538: 0x7fb30330  sq          $s3, 0x330($sp)
    ctx->pc = 0x7a4538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 19));
    // 0x7a453c: 0x7fb40320  sq          $s4, 0x320($sp)
    ctx->pc = 0x7a453cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 20));
    // 0x7a4540: 0x7fb60300  sq          $s6, 0x300($sp)
    ctx->pc = 0x7a4540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 22));
    // 0x7a4544: 0x7fbe02e0  sq          $fp, 0x2E0($sp)
    ctx->pc = 0x7a4544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 30));
    // 0x7a4548: 0xffbf02d0  sd          $ra, 0x2D0($sp)
    ctx->pc = 0x7a4548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 720), GPR_U64(ctx, 31));
    // 0x7a454c: 0xafa002b4  sw          $zero, 0x2B4($sp)
    ctx->pc = 0x7a454cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 692), GPR_U32(ctx, 0));
    // 0x7a4550: 0x8ae20003  lwl         $v0, 0x3($s7)
    ctx->pc = 0x7a4550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7a4554: 0x9ae20000  lwr         $v0, 0x0($s7)
    ctx->pc = 0x7a4554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7a4558: 0xaba202a3  swl         $v0, 0x2A3($sp)
    ctx->pc = 0x7a4558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 675); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a455c: 0xbba202a0  swr         $v0, 0x2A0($sp)
    ctx->pc = 0x7a455cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 672); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a4560: 0xc1e84de  jal         func_7A1378
    ctx->pc = 0x7A4560u;
    SET_GPR_U32(ctx, 31, 0x7A4568u);
    ctx->pc = 0x7A4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4560u;
    // 0x7a4564: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1378u, 0x7A4560u, 0x7A4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4568u;
label_7a4568:
    // 0x7a4568: 0xafa002b8  sw          $zero, 0x2B8($sp)
    ctx->pc = 0x7a4568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 0));
    // 0x7a456c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a456cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4570: 0xafa002c0  sw          $zero, 0x2C0($sp)
    ctx->pc = 0x7a4570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 0));
    // 0x7a4574: 0x124000c7  beqz        $s2, . + 4 + (0xC7 << 2)
    ctx->pc = 0x7A4574u;
    {
        const bool branch_taken_0x7a4574 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4574u;
        // 0x7a4578: 0xafa002c8  sw          $zero, 0x2C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4574) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A457Cu;
    // 0x7a457c: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x7a457cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x7a4580: 0xc1e84f2  jal         func_7A13C8
    ctx->pc = 0x7A4580u;
    SET_GPR_U32(ctx, 31, 0x7A4588u);
    ctx->pc = 0x7A4584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4580u;
    // 0x7a4584: 0x27a502b0  addiu       $a1, $sp, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A13C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A13C8u, 0x7A4580u, 0x7A4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4588u;
label_7a4588:
    // 0x7a4588: 0x104000c2  beqz        $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x7A4588u;
    {
        const bool branch_taken_0x7a4588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4588u;
        // 0x7a458c: 0x8fa502b0  lw          $a1, 0x2B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4588) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A4590u;
    // 0x7a4590: 0xc1e8c48  jal         func_7A3120
    ctx->pc = 0x7A4590u;
    SET_GPR_U32(ctx, 31, 0x7A4598u);
    ctx->pc = 0x7A4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4590u;
    // 0x7a4594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3120u, 0x7A4590u, 0x7A4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4598u;
label_7a4598:
    // 0x7a4598: 0x104000be  beqz        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x7A4598u;
    {
        const bool branch_taken_0x7a4598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4598u;
        // 0x7a459c: 0x8fa202b0  lw          $v0, 0x2B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4598) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A45A0u;
    // 0x7a45a0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a45a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a45a4: 0x24630c70  addiu       $v1, $v1, 0xC70
    ctx->pc = 0x7a45a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3184));
    // 0x7a45a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7a45a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a45ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a45acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a45b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a45b4: 0x8c5e0000  lw          $fp, 0x0($v0)
    ctx->pc = 0x7a45b4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a45b8: 0x17c4000b  bne         $fp, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7A45B8u;
    {
        const bool branch_taken_0x7a45b8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 4));
        ctx->pc = 0x7A45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A45B8u;
        // 0x7a45bc: 0x27a402a0  addiu       $a0, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a45b8) {
            ctx->pc = 0x7A45E8u;
            goto label_7a45e8;
        }
    }
    ctx->pc = 0x7A45C0u;
    // 0x7a45c0: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x7a45c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x7a45c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a45c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a45c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A45C8u;
    {
        const bool branch_taken_0x7a45c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a45c8) {
            ctx->pc = 0x7A45D8u;
            goto label_7a45d8;
        }
    }
    ctx->pc = 0x7A45D0u;
    // 0x7a45d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A45D0u;
    {
        const bool branch_taken_0x7a45d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A45D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A45D0u;
        // 0x7a45d4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a45d0) {
            ctx->pc = 0x7A45E8u;
            goto label_7a45e8;
        }
    }
    ctx->pc = 0x7A45D8u;
label_7a45d8:
    // 0x7a45d8: 0xc1e8544  jal         func_7A1510
    ctx->pc = 0x7A45D8u;
    SET_GPR_U32(ctx, 31, 0x7A45E0u);
    ctx->pc = 0x7A45DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A45D8u;
    // 0x7a45dc: 0x27a402a0  addiu       $a0, $sp, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1510u, 0x7A45D8u, 0x7A45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A45E0u;
label_7a45e0:
    // 0x7a45e0: 0xafa202c8  sw          $v0, 0x2C8($sp)
    ctx->pc = 0x7a45e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 2));
    // 0x7a45e4: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x7a45e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
label_7a45e8:
    // 0x7a45e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a45e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a45ec: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7a45ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a45f0: 0xc1e9406  jal         func_7A5018
    ctx->pc = 0x7A45F0u;
    SET_GPR_U32(ctx, 31, 0x7A45F8u);
    ctx->pc = 0x7A45F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A45F0u;
    // 0x7a45f4: 0x27a702b4  addiu       $a3, $sp, 0x2B4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 692));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5018u, 0x7A45F0u, 0x7A45F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A45F8u;
label_7a45f8:
    // 0x7a45f8: 0xafa202bc  sw          $v0, 0x2BC($sp)
    ctx->pc = 0x7a45f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 2));
    // 0x7a45fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a45fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4600: 0xc1e8be8  jal         func_7A2FA0
    ctx->pc = 0x7A4600u;
    SET_GPR_U32(ctx, 31, 0x7A4608u);
    ctx->pc = 0x7A4604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4600u;
    // 0x7a4604: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2FA0u, 0x7A4600u, 0x7A4608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4608u;
label_7a4608:
    // 0x7a4608: 0x92560006  lbu         $s6, 0x6($s2)
    ctx->pc = 0x7a4608u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7a460c: 0x5ec00003  bgtzl       $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A460Cu;
    {
        const bool branch_taken_0x7a460c = (GPR_S32(ctx, 22) > 0);
        if (branch_taken_0x7a460c) {
            ctx->pc = 0x7A4610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A460Cu;
            // 0x7a4610: 0x9242000a  lbu         $v0, 0xA($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A461Cu;
            goto label_7a461c;
        }
    }
    ctx->pc = 0x7A4614u;
    // 0x7a4614: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x7A4614u;
    {
        const bool branch_taken_0x7a4614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4614u;
        // 0x7a4618: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4614) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A461Cu;
label_7a461c:
    // 0x7a461c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7a461cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7a4620: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a4620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a4624: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7A4624u;
    {
        const bool branch_taken_0x7a4624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4624u;
        // 0x7a4628: 0xafa202c4  sw          $v0, 0x2C4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4624) {
            ctx->pc = 0x7A46F4u;
            goto label_7a46f4;
        }
    }
    ctx->pc = 0x7A462Cu;
    // 0x7a462c: 0x92480007  lbu         $t0, 0x7($s2)
    ctx->pc = 0x7a462cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x7a4630: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a4630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a4634: 0x162040  sll         $a0, $s6, 1
    ctx->pc = 0x7a4634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x7a4638: 0x92470008  lbu         $a3, 0x8($s2)
    ctx->pc = 0x7a4638u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7a463c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x7a463cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4640: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x7a4640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x7a4644: 0x24460007  addiu       $a2, $v0, 0x7
    ctx->pc = 0x7a4644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x7a4648: 0x82840  sll         $a1, $t0, 1
    ctx->pc = 0x7a4648u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x7a464c: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x7a464cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7a4650: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x7a4650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x7a4654: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x7a4654u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x7a4658: 0x73902  srl         $a3, $a3, 4
    ctx->pc = 0x7a4658u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 4));
    // 0x7a465c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7a465cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7a4660: 0x308403fc  andi        $a0, $a0, 0x3FC
    ctx->pc = 0x7a4660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1020);
    // 0x7a4664: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x7a4664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a4668: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x7a4668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x7a466c: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x7a466cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x7a4670: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x7a4670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7a4674: 0x24a50003  addiu       $a1, $a1, 0x3
    ctx->pc = 0x7a4674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x7a4678: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x7a4678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x7a467c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7a467cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7a4680: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x7a4680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x7a4684: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7a4684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7a4688: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x7a4688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x7a468c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a4690: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7a4690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7a4694: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7a4694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7a4698: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a4698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x7a469c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a46a0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7a46a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7a46a4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a46a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a46a8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7a46a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a46ac: 0x8c950000  lw          $s5, 0x0($a0)
    ctx->pc = 0x7a46acu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a46b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7a46b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a46b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a46b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a46b8: 0x26f00004  addiu       $s0, $s7, 0x4
    ctx->pc = 0x7a46b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x7a46bc: 0x0  nop
    ctx->pc = 0x7a46bcu;
    // NOP
label_7a46c0:
    // 0x7a46c0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7a46c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a46c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7a46c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a46c8: 0xc1e90e0  jal         func_7A4380
    ctx->pc = 0x7A46C8u;
    SET_GPR_U32(ctx, 31, 0x7A46D0u);
    ctx->pc = 0x7A46CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A46C8u;
    // 0x7a46cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4380u, 0x7A46C8u, 0x7A46D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A46D0u;
label_7a46d0:
    // 0x7a46d0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A46D0u;
    {
        const bool branch_taken_0x7a46d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a46d0) {
            ctx->pc = 0x7A46D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A46D0u;
            // 0x7a46d4: 0x293a025  or          $s4, $s4, $s3 (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A46D8u;
            goto label_7a46d8;
        }
    }
    ctx->pc = 0x7A46D8u;
label_7a46d8:
    // 0x7a46d8: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x7a46d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x7a46dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a46dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7a46e0: 0x3053fffe  andi        $s3, $v0, 0xFFFE
    ctx->pc = 0x7a46e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65534);
    // 0x7a46e4: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x7a46e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7a46e8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7A46E8u;
    {
        const bool branch_taken_0x7a46e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A46E8u;
        // 0x7a46ec: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a46e8) {
            ctx->pc = 0x7A46C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a46c0;
        }
    }
    ctx->pc = 0x7A46F0u;
    // 0x7a46f0: 0xafb402c0  sw          $s4, 0x2C0($sp)
    ctx->pc = 0x7a46f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 20));
label_7a46f4:
    // 0x7a46f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a46f8: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x7A46F8u;
    {
        const bool branch_taken_0x7a46f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A46F8u;
        // 0x7a46fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a46f8) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A4700u;
    // 0x7a4700: 0x2643000c  addiu       $v1, $s2, 0xC
    ctx->pc = 0x7a4700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7a4704: 0xafa302cc  sw          $v1, 0x2CC($sp)
    ctx->pc = 0x7a4704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 716), GPR_U32(ctx, 3));
    // 0x7a4708: 0x8fa502b8  lw          $a1, 0x2B8($sp)
    ctx->pc = 0x7a4708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
    // 0x7a470c: 0x0  nop
    ctx->pc = 0x7a470cu;
    // NOP
label_7a4710:
    // 0x7a4710: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x7a4710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x7a4714: 0x90530000  lbu         $s3, 0x0($v0)
    ctx->pc = 0x7a4714u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a4718: 0x660005e  bltz        $s3, . + 4 + (0x5E << 2)
    ctx->pc = 0x7A4718u;
    {
        const bool branch_taken_0x7a4718 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x7A471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4718u;
        // 0x7a471c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4718) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A4720u;
    // 0x7a4720: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x7a4720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x7a4724: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x7A4724u;
    {
        const bool branch_taken_0x7a4724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4724u;
        // 0x7a4728: 0x8fa602cc  lw          $a2, 0x2CC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4724) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A472Cu;
    // 0x7a472c: 0x13a040  sll         $s4, $s3, 1
    ctx->pc = 0x7a472cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x7a4730: 0x2861821  addu        $v1, $s4, $a2
    ctx->pc = 0x7a4730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x7a4734: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7a4734u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a4738: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a4738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a473c: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x7a473cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7a4740: 0xc1e9138  jal         func_7A44E0
    ctx->pc = 0x7A4740u;
    SET_GPR_U32(ctx, 31, 0x7A4748u);
    ctx->pc = 0x7A4744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4740u;
    // 0x7a4744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A44E0u, 0x7A4740u, 0x7A4748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4748u;
label_7a4748:
    // 0x7a4748: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x7A4748u;
    {
        const bool branch_taken_0x7a4748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4748u;
        // 0x7a474c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4748) {
            ctx->pc = 0x7A4878u;
            goto label_7a4878;
        }
    }
    ctx->pc = 0x7A4750u;
    // 0x7a4750: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a4750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4754: 0xc1e90f4  jal         func_7A43D0
    ctx->pc = 0x7A4754u;
    SET_GPR_U32(ctx, 31, 0x7A475Cu);
    ctx->pc = 0x7A4758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4754u;
    // 0x7a4758: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A43D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A43D0u, 0x7A4754u, 0x7A475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A475Cu;
label_7a475c:
    // 0x7a475c: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x7A475Cu;
    {
        const bool branch_taken_0x7a475c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A475Cu;
        // 0x7a4760: 0x8fa702b4  lw          $a3, 0x2B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a475c) {
            ctx->pc = 0x7A4878u;
            goto label_7a4878;
        }
    }
    ctx->pc = 0x7A4764u;
    // 0x7a4764: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a4764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4768: 0x8fa602bc  lw          $a2, 0x2BC($sp)
    ctx->pc = 0x7a4768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
    // 0x7a476c: 0xc1e94b4  jal         func_7A52D0
    ctx->pc = 0x7A476Cu;
    SET_GPR_U32(ctx, 31, 0x7A4774u);
    ctx->pc = 0x7A4770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A476Cu;
    // 0x7a4770: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A52D0u, 0x7A476Cu, 0x7A4774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4774u;
label_7a4774:
    // 0x7a4774: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x7A4774u;
    {
        const bool branch_taken_0x7a4774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4774u;
        // 0x7a4778: 0x8fa202c4  lw          $v0, 0x2C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4774) {
            ctx->pc = 0x7A4878u;
            goto label_7a4878;
        }
    }
    ctx->pc = 0x7A477Cu;
    // 0x7a477c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7A477Cu;
    {
        const bool branch_taken_0x7a477c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A477Cu;
        // 0x7a4780: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a477c) {
            ctx->pc = 0x7A4814u;
            goto label_7a4814;
        }
    }
    ctx->pc = 0x7A4784u;
    // 0x7a4784: 0x92470007  lbu         $a3, 0x7($s2)
    ctx->pc = 0x7a4784u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x7a4788: 0x92480006  lbu         $t0, 0x6($s2)
    ctx->pc = 0x7a4788u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7a478c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7a478cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4790: 0x92460008  lbu         $a2, 0x8($s2)
    ctx->pc = 0x7a4790u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7a4794: 0x24440007  addiu       $a0, $v0, 0x7
    ctx->pc = 0x7a4794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x7a4798: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x7a4798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x7a479c: 0xa4282a  slt         $a1, $a1, $a0
    ctx->pc = 0x7a479cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a47a0: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x7a47a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x7a47a4: 0x85100b  movn        $v0, $a0, $a1
    ctx->pc = 0x7a47a4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7a47a8: 0x63102  srl         $a2, $a2, 4
    ctx->pc = 0x7a47a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x7a47ac: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7a47acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7a47b0: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x7a47b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x7a47b4: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x7a47b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a47b8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a47b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x7a47bc: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x7a47bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x7a47c0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7a47c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7a47c4: 0x306303fc  andi        $v1, $v1, 0x3FC
    ctx->pc = 0x7a47c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1020);
    // 0x7a47c8: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x7a47c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7a47cc: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x7a47ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x7a47d0: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x7a47d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x7a47d4: 0x24a50003  addiu       $a1, $a1, 0x3
    ctx->pc = 0x7a47d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x7a47d8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7a47d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7a47dc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x7a47dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x7a47e0: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x7a47e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x7a47e4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a47e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a47e8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7a47e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7a47ec: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7a47ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7a47f0: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x7a47f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x7a47f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a47f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a47f8: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x7a47f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x7a47fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a4800: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x7a4800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x7a4804: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7a4804u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a4808: 0x8fa302c0  lw          $v1, 0x2C0($sp)
    ctx->pc = 0x7a4808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x7a480c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7a480cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x7a4810: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x7a4810u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7a4814:
    // 0x7a4814: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A4814u;
    {
        const bool branch_taken_0x7a4814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4814u;
        // 0x7a4818: 0x27b00100  addiu       $s0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4814) {
            ctx->pc = 0x7A4878u;
            goto label_7a4878;
        }
    }
    ctx->pc = 0x7A481Cu;
    // 0x7a481c: 0xc1e8fca  jal         func_7A3F28
    ctx->pc = 0x7A481Cu;
    SET_GPR_U32(ctx, 31, 0x7A4824u);
    ctx->pc = 0x7A4820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A481Cu;
    // 0x7a4820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3F28u, 0x7A481Cu, 0x7A4824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4824u;
label_7a4824:
    // 0x7a4824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a4824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4828: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a4828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a482c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7a482cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4830: 0xc1e8d3a  jal         func_7A34E8
    ctx->pc = 0x7A4830u;
    SET_GPR_U32(ctx, 31, 0x7A4838u);
    ctx->pc = 0x7A4834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4830u;
    // 0x7a4834: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A34E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A34E8u, 0x7A4830u, 0x7A4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4838u;
label_7a4838:
    // 0x7a4838: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A4838u;
    {
        const bool branch_taken_0x7a4838 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4838u;
        // 0x7a483c: 0x8fa802c8  lw          $t0, 0x2C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4838) {
            ctx->pc = 0x7A4878u;
            goto label_7a4878;
        }
    }
    ctx->pc = 0x7A4840u;
    // 0x7a4840: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x7a4840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x7a4844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7a4844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4848: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7a4848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a484c: 0xc1e8e90  jal         func_7A3A40
    ctx->pc = 0x7A484Cu;
    SET_GPR_U32(ctx, 31, 0x7A4854u);
    ctx->pc = 0x7A4850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A484Cu;
    // 0x7a4850: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3A40u, 0x7A484Cu, 0x7A4854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4854u;
label_7a4854:
    // 0x7a4854: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7a4854u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4858: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A4858u;
    {
        const bool branch_taken_0x7a4858 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4858u;
        // 0x7a485c: 0x8fa502b0  lw          $a1, 0x2B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4858) {
            ctx->pc = 0x7A4878u;
            goto label_7a4878;
        }
    }
    ctx->pc = 0x7A4860u;
    // 0x7a4860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a4860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4864: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7a4864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4868: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7a4868u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a486c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7a486cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4870: 0xc1e902a  jal         func_7A40A8
    ctx->pc = 0x7A4870u;
    SET_GPR_U32(ctx, 31, 0x7A4878u);
    ctx->pc = 0x7A4874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4870u;
    // 0x7a4874: 0x2e0482d  daddu       $t1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A40A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A40A8u, 0x7A4870u, 0x7A4878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4878u;
label_7a4878:
    // 0x7a4878: 0x8fa502b8  lw          $a1, 0x2B8($sp)
    ctx->pc = 0x7a4878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
    // 0x7a487c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a487cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a4880: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A4880u;
    {
        const bool branch_taken_0x7a4880 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4880u;
        // 0x7a4884: 0xafa502b8  sw          $a1, 0x2B8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4880) {
            ctx->pc = 0x7A4894u;
            goto label_7a4894;
        }
    }
    ctx->pc = 0x7A4888u;
    // 0x7a4888: 0xb6102a  slt         $v0, $a1, $s6
    ctx->pc = 0x7a4888u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x7a488c: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x7A488Cu;
    {
        const bool branch_taken_0x7a488c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A488Cu;
        // 0x7a4890: 0x8fa502b8  lw          $a1, 0x2B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a488c) {
            ctx->pc = 0x7A4710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4710;
        }
    }
    ctx->pc = 0x7A4894u;
label_7a4894:
    // 0x7a4894: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7a4894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4898: 0x7bb00360  lq          $s0, 0x360($sp)
    ctx->pc = 0x7a4898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x7a489c: 0x7bb10350  lq          $s1, 0x350($sp)
    ctx->pc = 0x7a489cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x7a48a0: 0x7bb20340  lq          $s2, 0x340($sp)
    ctx->pc = 0x7a48a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x7a48a4: 0x7bb30330  lq          $s3, 0x330($sp)
    ctx->pc = 0x7a48a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x7a48a8: 0x7bb40320  lq          $s4, 0x320($sp)
    ctx->pc = 0x7a48a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x7a48ac: 0x7bb50310  lq          $s5, 0x310($sp)
    ctx->pc = 0x7a48acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x7a48b0: 0x7bb60300  lq          $s6, 0x300($sp)
    ctx->pc = 0x7a48b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x7a48b4: 0x7bb702f0  lq          $s7, 0x2F0($sp)
    ctx->pc = 0x7a48b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x7a48b8: 0x7bbe02e0  lq          $fp, 0x2E0($sp)
    ctx->pc = 0x7a48b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x7a48bc: 0xdfbf02d0  ld          $ra, 0x2D0($sp)
    ctx->pc = 0x7a48bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x7a48c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A48C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A48C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A48C0u;
        // 0x7a48c4: 0x27bd0370  addiu       $sp, $sp, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A48C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A48C8u;
}
