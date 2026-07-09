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

// Function: sub_00817D38
// Address: 0x817d38 - 0x817e18
void sub_00817D38_0x817d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00817D38_0x817d38");
#endif

    switch (ctx->pc) {
        case 0x817d70u: goto label_817d70;
        case 0x817d84u: goto label_817d84;
        case 0x817d94u: goto label_817d94;
        case 0x817decu: goto label_817dec;
        case 0x817df8u: goto label_817df8;
        default: break;
    }

    ctx->pc = 0x817d38u;

    // 0x817d38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x817d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x817d3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x817d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x817d40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x817d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x817d44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x817d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817d48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x817d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x817d4c: 0x26300044  addiu       $s0, $s1, 0x44
    ctx->pc = 0x817d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x817d50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x817d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x817d54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x817d54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817d5c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x817d5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817d60: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x817d60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x817d64: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x817d64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x817d68: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x817d68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x817d6c: 0x0  nop
    ctx->pc = 0x817d6cu;
    // NOP
label_817d70:
    // 0x817d70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x817d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x817d74: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x817d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x817d78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x817d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817d7c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x817D7Cu;
    SET_GPR_U32(ctx, 31, 0x817D84u);
    ctx->pc = 0x817D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817D7Cu;
    // 0x817d80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x817D7Cu, 0x817D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817D84u;
label_817d84:
    // 0x817d84: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x817d84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x817d88: 0xae02fff8  sw          $v0, -0x8($s0)
    ctx->pc = 0x817d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967288), GPR_U32(ctx, 2));
    // 0x817d8c: 0xc205e4e  jal         func_817938
    ctx->pc = 0x817D8Cu;
    SET_GPR_U32(ctx, 31, 0x817D94u);
    ctx->pc = 0x817D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817D8Cu;
    // 0x817d90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817938u, 0x817D8Cu, 0x817D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817D94u;
label_817d94:
    // 0x817d94: 0xae00fff0  sw          $zero, -0x10($s0)
    ctx->pc = 0x817d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967280), GPR_U32(ctx, 0));
    // 0x817d98: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x817d98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x817d9c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x817d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x817da0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x817DA0u;
    {
        const bool branch_taken_0x817da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x817DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817DA0u;
        // 0x817da4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817da0) {
            ctx->pc = 0x817D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817d70;
        }
    }
    ctx->pc = 0x817DA8u;
    // 0x817da8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x817da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x817dac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x817dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x817db0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x817db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x817db4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x817db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x817db8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x817db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x817dbc: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x817dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x817dc0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x817dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x817dc4: 0xa6200054  sh          $zero, 0x54($s1)
    ctx->pc = 0x817dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x817dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x817dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817dcc: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x817dccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
    // 0x817dd0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x817dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x817dd4: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x817dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x817dd8: 0xa6230056  sh          $v1, 0x56($s1)
    ctx->pc = 0x817dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 86), (uint16_t)GPR_U32(ctx, 3));
    // 0x817ddc: 0xe6200058  swc1        $f0, 0x58($s1)
    ctx->pc = 0x817ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x817de0: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x817de0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
    // 0x817de4: 0xc205f24  jal         func_817C90
    ctx->pc = 0x817DE4u;
    SET_GPR_U32(ctx, 31, 0x817DECu);
    ctx->pc = 0x817DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817DE4u;
    // 0x817de8: 0xe620004c  swc1        $f0, 0x4C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x817DE4u, 0x817DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817DECu;
label_817dec:
    // 0x817dec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x817decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817df0: 0xc2061dc  jal         func_818770
    ctx->pc = 0x817DF0u;
    SET_GPR_U32(ctx, 31, 0x817DF8u);
    ctx->pc = 0x817DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817DF0u;
    // 0x817df4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x817DF0u, 0x817DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817DF8u;
label_817df8:
    // 0x817df8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x817df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x817dfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x817dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x817e00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x817e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x817e04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x817e04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x817e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x817e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x817e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x817E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817E0Cu;
        // 0x817e10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817E14u;
    // 0x817e14: 0x0  nop
    ctx->pc = 0x817e14u;
    // NOP
}
