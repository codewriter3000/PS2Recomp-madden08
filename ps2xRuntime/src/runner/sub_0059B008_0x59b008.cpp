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

// Function: sub_0059B008
// Address: 0x59b008 - 0x59b0e0
void sub_0059B008_0x59b008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059B008_0x59b008");
#endif

    switch (ctx->pc) {
        case 0x59b04cu: goto label_59b04c;
        case 0x59b050u: goto label_59b050;
        case 0x59b060u: goto label_59b060;
        case 0x59b088u: goto label_59b088;
        case 0x59b09cu: goto label_59b09c;
        default: break;
    }

    ctx->pc = 0x59b008u;

    // 0x59b008: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x59b008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x59b00c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x59b00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x59b010: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x59b010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x59b014: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x59b014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b018: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x59b018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x59b01c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x59b01cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b020: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x59b020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x59b024: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x59b024u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b028: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x59b028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x59b02c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x59b02cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b030: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x59b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x59b034: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59b034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b038: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x59b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x59b03c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x59b03cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59b040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59b044: 0xc166bc4  jal         func_59AF10
    ctx->pc = 0x59B044u;
    SET_GPR_U32(ctx, 31, 0x59B04Cu);
    ctx->pc = 0x59B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B044u;
    // 0x59b048: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59AF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59AF10u, 0x59B044u, 0x59B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B04Cu;
label_59b04c:
    // 0x59b04c: 0x27969770  addiu       $s6, $gp, -0x6890
    ctx->pc = 0x59b04cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940528));
label_59b050:
    // 0x59b050: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59b050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59b054: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x59b054u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x59b058: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x59B058u;
    SET_GPR_U32(ctx, 31, 0x59B060u);
    ctx->pc = 0x59B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B058u;
    // 0x59b05c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x59B058u, 0x59B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B060u;
label_59b060:
    // 0x59b060: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59b060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b064: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x59b064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59b068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b06c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x59b06cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b070: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x59b070u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b074: 0x240900e1  addiu       $t1, $zero, 0xE1
    ctx->pc = 0x59b074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x59b078: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59B078u;
    {
        const bool branch_taken_0x59b078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B078u;
        // 0x59b07c: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b078) {
            ctx->pc = 0x59B090u;
            goto label_59b090;
        }
    }
    ctx->pc = 0x59B080u;
    // 0x59b080: 0xc166bf2  jal         func_59AFC8
    ctx->pc = 0x59B080u;
    SET_GPR_U32(ctx, 31, 0x59B088u);
    ctx->pc = 0x59AFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59AFC8u, 0x59B080u, 0x59B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B088u;
label_59b088:
    // 0x59b088: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x59B088u;
    {
        const bool branch_taken_0x59b088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B088u;
        // 0x59b08c: 0x50880a  movz        $s1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b088) {
            ctx->pc = 0x59B0A0u;
            goto label_59b0a0;
        }
    }
    ctx->pc = 0x59B090u;
label_59b090:
    // 0x59b090: 0x240900de  addiu       $t1, $zero, 0xDE
    ctx->pc = 0x59b090u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    // 0x59b094: 0xc166bf2  jal         func_59AFC8
    ctx->pc = 0x59B094u;
    SET_GPR_U32(ctx, 31, 0x59B09Cu);
    ctx->pc = 0x59B098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B094u;
    // 0x59b098: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59AFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59AFC8u, 0x59B094u, 0x59B09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B09Cu;
label_59b09c:
    // 0x59b09c: 0x50880a  movz        $s1, $v0, $s0
    ctx->pc = 0x59b09cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_59b0a0:
    // 0x59b0a0: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x59b0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x59b0a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x59b0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x59b0a8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x59b0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x59b0ac: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x59B0ACu;
    {
        const bool branch_taken_0x59b0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B0ACu;
        // 0x59b0b0: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b0ac) {
            ctx->pc = 0x59B050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59b050;
        }
    }
    ctx->pc = 0x59B0B4u;
    // 0x59b0b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x59b0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59b0b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x59b0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59b0bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x59b0bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59b0c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x59b0c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59b0c4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x59b0c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59b0c8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x59b0c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59b0cc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x59b0ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59b0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59b0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59b0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x59B0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B0D4u;
        // 0x59b0d8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B0DCu;
    // 0x59b0dc: 0x0  nop
    ctx->pc = 0x59b0dcu;
    // NOP
}
