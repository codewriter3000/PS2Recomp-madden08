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

// Function: FUN_007930b0
// Address: 0x7930b0 - 0x7932e8
void FUN_007930b0_0x7930b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007930b0_0x7930b0");
#endif

    switch (ctx->pc) {
        case 0x793114u: goto label_793114;
        case 0x793140u: goto label_793140;
        case 0x79318cu: goto label_79318c;
        case 0x7931b8u: goto label_7931b8;
        case 0x793240u: goto label_793240;
        default: break;
    }

    ctx->pc = 0x7930b0u;

    // 0x7930b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7930b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7930b4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7930b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7930b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7930b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7930bc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7930bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7930c0: 0x2491000f  addiu       $s1, $a0, 0xF
    ctx->pc = 0x7930c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x7930c4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7930c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7930c8: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x7930c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x7930cc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7930ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7930d0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7930d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7930d4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7930d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7930d8: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x7930d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7930dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7930dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7930e0: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x7930e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x7930e4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7930e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7930e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7930e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7930ec: 0x8c8301dc  lw          $v1, 0x1DC($a0)
    ctx->pc = 0x7930ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 476)));
    // 0x7930f0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7930f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7930f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7930F4u;
    {
        const bool branch_taken_0x7930f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7930F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7930F4u;
        // 0x7930f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7930f4) {
            ctx->pc = 0x79312Cu;
            goto label_79312c;
        }
    }
    ctx->pc = 0x7930FCu;
    // 0x7930fc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7930fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x793100: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x793100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793104: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x793104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x793108: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x793108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x79310c: 0xc1e4bfc  jal         func_792FF0
    ctx->pc = 0x79310Cu;
    SET_GPR_U32(ctx, 31, 0x793114u);
    ctx->pc = 0x793110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79310Cu;
    // 0x793110: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792FF0u, 0x79310Cu, 0x793114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793114u;
label_793114:
    // 0x793114: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x793114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x793118: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x793118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79311c: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x79311Cu;
    {
        const bool branch_taken_0x79311c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x793120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79311Cu;
        // 0x793120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79311c) {
            ctx->pc = 0x793250u;
            goto label_793250;
        }
    }
    ctx->pc = 0x793124u;
    // 0x793124: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x793124u;
    {
        const bool branch_taken_0x793124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793124u;
        // 0x793128: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793124) {
            ctx->pc = 0x7932C4u;
            goto label_7932c4;
        }
    }
    ctx->pc = 0x79312Cu;
label_79312c:
    // 0x79312c: 0x4410034  bgez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x79312Cu;
    {
        const bool branch_taken_0x79312c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x793130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79312Cu;
        // 0x793130: 0x27b40004  addiu       $s4, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79312c) {
            ctx->pc = 0x793200u;
            goto label_793200;
        }
    }
    ctx->pc = 0x793134u;
    // 0x793134: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x793134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793138: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x793138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79313c: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x79313cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_793140:
    // 0x793140: 0x8e6201dc  lw          $v0, 0x1DC($s3)
    ctx->pc = 0x793140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 476)));
    // 0x793144: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x793144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x793148: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x793148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x79314c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79314Cu;
    {
        const bool branch_taken_0x79314c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x793150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79314Cu;
        // 0x793150: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79314c) {
            ctx->pc = 0x793160u;
            goto label_793160;
        }
    }
    ctx->pc = 0x793154u;
    // 0x793154: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x793154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x793158: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x793158u;
    {
        const bool branch_taken_0x793158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793158u;
        // 0x79315c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793158) {
            ctx->pc = 0x79317Cu;
            goto label_79317c;
        }
    }
    ctx->pc = 0x793160u;
label_793160:
    // 0x793160: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x793160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x793164: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x793164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x793168: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x793168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79316c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79316cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x793170: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x793170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x793174: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x793174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x793178: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x793178u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_79317c:
    // 0x79317c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x79317cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x793180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x793180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793184: 0xc1e4bfc  jal         func_792FF0
    ctx->pc = 0x793184u;
    SET_GPR_U32(ctx, 31, 0x79318Cu);
    ctx->pc = 0x793188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793184u;
    // 0x793188: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792FF0u, 0x793184u, 0x79318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79318Cu;
label_79318c:
    // 0x79318c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x79318cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x793190: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x793190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x793194: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x793194u;
    {
        const bool branch_taken_0x793194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x793194) {
            ctx->pc = 0x793198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793194u;
            // 0x793198: 0x8e6301dc  lw          $v1, 0x1DC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7931ECu;
            goto label_7931ec;
        }
    }
    ctx->pc = 0x79319Cu;
    // 0x79319c: 0x8e6201dc  lw          $v0, 0x1DC($s3)
    ctx->pc = 0x79319cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 476)));
    // 0x7931a0: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x7931a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x7931a4: 0xd0182a  slt         $v1, $a2, $s0
    ctx->pc = 0x7931a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7931a8: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x7931A8u;
    {
        const bool branch_taken_0x7931a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7931ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7931A8u;
        // 0x7931ac: 0x26c701f8  addiu       $a3, $s6, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7931a8) {
            ctx->pc = 0x793250u;
            goto label_793250;
        }
    }
    ctx->pc = 0x7931B0u;
    // 0x7931b0: 0x8ce401dc  lw          $a0, 0x1DC($a3)
    ctx->pc = 0x7931b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x7931b4: 0x0  nop
    ctx->pc = 0x7931b4u;
    // NOP
label_7931b8:
    // 0x7931b8: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x7931b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7931bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7931bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7931c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7931c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7931c4: 0xd0282a  slt         $a1, $a2, $s0
    ctx->pc = 0x7931c4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7931c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7931c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7931cc: 0x6843000f  ldl         $v1, 0xF($v0)
    ctx->pc = 0x7931ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7931d0: 0x6c430008  ldr         $v1, 0x8($v0)
    ctx->pc = 0x7931d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7931d4: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x7931d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7931d8: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x7931d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7931dc: 0x54a0fff6  bnel        $a1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7931DCu;
    {
        const bool branch_taken_0x7931dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7931dc) {
            ctx->pc = 0x7931E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7931DCu;
            // 0x7931e0: 0x8ce401dc  lw          $a0, 0x1DC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7931B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7931b8;
        }
    }
    ctx->pc = 0x7931E4u;
    // 0x7931e4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7931E4u;
    {
        const bool branch_taken_0x7931e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7931E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7931E4u;
        // 0x7931e8: 0x26a501f8  addiu       $a1, $s5, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7931e4) {
            ctx->pc = 0x793254u;
            goto label_793254;
        }
    }
    ctx->pc = 0x7931ECu;
label_7931ec:
    // 0x7931ec: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7931ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7931f0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7931f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7931f4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7931f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7931f8: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x7931F8u;
    {
        const bool branch_taken_0x7931f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7931FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7931F8u;
        // 0x7931fc: 0x2652fff8  addiu       $s2, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7931f8) {
            ctx->pc = 0x793140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793140;
        }
    }
    ctx->pc = 0x793200u;
label_793200:
    // 0x793200: 0x26a201f8  addiu       $v0, $s5, 0x1F8
    ctx->pc = 0x793200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 504));
    // 0x793204: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x793204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x793208: 0x8c4701dc  lw          $a3, 0x1DC($v0)
    ctx->pc = 0x793208u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 476)));
    // 0x79320c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x79320cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x793210: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x793210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793214: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x793214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793218: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x793218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x79321c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x79321cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x793220: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x793220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x793224: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x793224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x793228: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x793228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x79322c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x79322cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x793230: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x793230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x793234: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x793234u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x793238: 0xc1e4bfc  jal         func_792FF0
    ctx->pc = 0x793238u;
    SET_GPR_U32(ctx, 31, 0x793240u);
    ctx->pc = 0x79323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793238u;
    // 0x79323c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792FF0u, 0x793238u, 0x793240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793240u;
label_793240:
    // 0x793240: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x793240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x793244: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x793244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x793248: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x793248u;
    {
        const bool branch_taken_0x793248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793248u;
        // 0x79324c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793248) {
            ctx->pc = 0x7932C0u;
            goto label_7932c0;
        }
    }
    ctx->pc = 0x793250u;
label_793250:
    // 0x793250: 0x26a501f8  addiu       $a1, $s5, 0x1F8
    ctx->pc = 0x793250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 504));
label_793254:
    // 0x793254: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x793254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x793258: 0x8ca301dc  lw          $v1, 0x1DC($a1)
    ctx->pc = 0x793258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 476)));
    // 0x79325c: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x79325cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x793260: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x793260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x793264: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x793264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x793268: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x793268u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x79326c: 0xacd10004  sw          $s1, 0x4($a2)
    ctx->pc = 0x79326cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 17));
    // 0x793270: 0x8ca301dc  lw          $v1, 0x1DC($a1)
    ctx->pc = 0x793270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 476)));
    // 0x793274: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x793274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x793278: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x793278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x79327c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x79327cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x793280: 0x8ca401dc  lw          $a0, 0x1DC($a1)
    ctx->pc = 0x793280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 476)));
    // 0x793284: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x793284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x793288: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x793288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x79328c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x79328cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x793290: 0x8ca701dc  lw          $a3, 0x1DC($a1)
    ctx->pc = 0x793290u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 476)));
    // 0x793294: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x793294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x793298: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x793298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x79329c: 0xd11821  addu        $v1, $a2, $s1
    ctx->pc = 0x79329cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x7932a0: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x7932a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7932a4: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x7932a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x7932a8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x7932a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7932ac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7932acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7932b0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7932B0u;
    {
        const bool branch_taken_0x7932b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7932B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7932B0u;
        // 0x7932b4: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7932b0) {
            ctx->pc = 0x7932BCu;
            goto label_7932bc;
        }
    }
    ctx->pc = 0x7932B8u;
    // 0x7932b8: 0xace40010  sw          $a0, 0x10($a3)
    ctx->pc = 0x7932b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 4));
label_7932bc:
    // 0x7932bc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7932bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7932c0:
    // 0x7932c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7932c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7932c4:
    // 0x7932c4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7932c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7932c8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7932c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7932cc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7932ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7932d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7932d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7932d4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7932d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7932d8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7932d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7932dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7932dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7932e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7932E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7932E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7932E0u;
        // 0x7932e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7932E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7932E8u;
}
