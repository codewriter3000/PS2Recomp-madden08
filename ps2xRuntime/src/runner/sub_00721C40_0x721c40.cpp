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

// Function: sub_00721C40
// Address: 0x721c40 - 0x7221d0
void sub_00721C40_0x721c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00721C40_0x721c40");
#endif

    switch (ctx->pc) {
        case 0x721c90u: goto label_721c90;
        case 0x721ca0u: goto label_721ca0;
        case 0x721ca8u: goto label_721ca8;
        case 0x721cc8u: goto label_721cc8;
        case 0x721ce4u: goto label_721ce4;
        case 0x721cf8u: goto label_721cf8;
        case 0x721d0cu: goto label_721d0c;
        case 0x721d28u: goto label_721d28;
        case 0x721d5cu: goto label_721d5c;
        case 0x721da0u: goto label_721da0;
        case 0x721db0u: goto label_721db0;
        case 0x721dfcu: goto label_721dfc;
        case 0x721e24u: goto label_721e24;
        case 0x721e34u: goto label_721e34;
        case 0x721e78u: goto label_721e78;
        case 0x721ec4u: goto label_721ec4;
        case 0x721f08u: goto label_721f08;
        case 0x721f30u: goto label_721f30;
        case 0x721f48u: goto label_721f48;
        case 0x721f5cu: goto label_721f5c;
        case 0x722004u: goto label_722004;
        case 0x722020u: goto label_722020;
        case 0x722038u: goto label_722038;
        case 0x7220dcu: goto label_7220dc;
        case 0x722100u: goto label_722100;
        case 0x722118u: goto label_722118;
        case 0x72218cu: goto label_72218c;
        case 0x722194u: goto label_722194;
        case 0x72219cu: goto label_72219c;
        default: break;
    }

    ctx->pc = 0x721c40u;

    // 0x721c40: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x721c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x721c44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721c48: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x721c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x721c4c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x721c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x721c50: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x721c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x721c54: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x721c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x721c58: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x721c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x721c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x721c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721c60: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x721c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x721c64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x721c64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721c68: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x721c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x721c6c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x721c6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721c70: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x721c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x721c74: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x721c74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721c78: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x721c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x721c7c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x721c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x721c80: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x721c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x721c84: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x721c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x721c88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x721C88u;
    SET_GPR_U32(ctx, 31, 0x721C90u);
    ctx->pc = 0x721C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721C88u;
    // 0x721c8c: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x721C88u, 0x721C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721C90u;
label_721c90:
    // 0x721c90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x721c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x721c94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x721c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x721c98: 0xc12688a  jal         func_49A228
    ctx->pc = 0x721C98u;
    SET_GPR_U32(ctx, 31, 0x721CA0u);
    ctx->pc = 0x721C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721C98u;
    // 0x721c9c: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x721C98u, 0x721CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721CA0u;
label_721ca0:
    // 0x721ca0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x721CA0u;
    SET_GPR_U32(ctx, 31, 0x721CA8u);
    ctx->pc = 0x721CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721CA0u;
    // 0x721ca4: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x721CA0u, 0x721CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721CA8u;
label_721ca8:
    // 0x721ca8: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x721ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x721cac: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x721cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x721cb0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x721cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x721cb4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x721cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x721cb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x721cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721cbc: 0x24a57ed8  addiu       $a1, $a1, 0x7ED8
    ctx->pc = 0x721cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32472));
    // 0x721cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x721CC0u;
    SET_GPR_U32(ctx, 31, 0x721CC8u);
    ctx->pc = 0x721CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721CC0u;
    // 0x721cc4: 0xaf8254f0  sw          $v0, 0x54F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x721CC0u, 0x721CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721CC8u;
label_721cc8:
    // 0x721cc8: 0x97b10010  lhu         $s1, 0x10($sp)
    ctx->pc = 0x721cc8u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x721ccc: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x721cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x721cd0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x721cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x721cd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x721cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721cd8: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x721cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x721cdc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x721CDCu;
    SET_GPR_U32(ctx, 31, 0x721CE4u);
    ctx->pc = 0x721CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721CDCu;
    // 0x721ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x721CDCu, 0x721CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721CE4u;
label_721ce4:
    // 0x721ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x721ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721ce8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x721ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x721cec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x721cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721cf0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x721CF0u;
    SET_GPR_U32(ctx, 31, 0x721CF8u);
    ctx->pc = 0x721CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721CF0u;
    // 0x721cf4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x721CF0u, 0x721CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721CF8u;
label_721cf8:
    // 0x721cf8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x721cf8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721cfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x721cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721d00: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x721d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x721d04: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x721D04u;
    SET_GPR_U32(ctx, 31, 0x721D0Cu);
    ctx->pc = 0x721D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721D04u;
    // 0x721d08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x721D04u, 0x721D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721D0Cu;
label_721d0c:
    // 0x721d0c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x721d0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721d10: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x721d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x721d14: 0xac202c6c  sw          $zero, 0x2C6C($at)
    ctx->pc = 0x721d14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C6Cu, _value); } while (0);
    // 0x721d18: 0x12200079  beqz        $s1, . + 4 + (0x79 << 2)
    ctx->pc = 0x721D18u;
    {
        const bool branch_taken_0x721d18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x721D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721D18u;
        // 0x721d1c: 0xaf8054f8  sw          $zero, 0x54F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721d18) {
            ctx->pc = 0x721F00u;
            goto label_721f00;
        }
    }
    ctx->pc = 0x721D20u;
    // 0x721d20: 0x27a20044  addiu       $v0, $sp, 0x44
    ctx->pc = 0x721d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x721d24: 0x0  nop
    ctx->pc = 0x721d24u;
    // NOP
label_721d28:
    // 0x721d28: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x721d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x721d2c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x721d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x721d30: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x721d30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x721d34: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x721d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x721d38: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x721d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x721d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721d40: 0x24457f40  addiu       $a1, $v0, 0x7F40
    ctx->pc = 0x721d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32576));
    // 0x721d44: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x721d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x721d48: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x721d48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x721d4c: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x721d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x721d50: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x721d50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x721d54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x721D54u;
    SET_GPR_U32(ctx, 31, 0x721D5Cu);
    ctx->pc = 0x721D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721D54u;
    // 0x721d58: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x721D54u, 0x721D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721D5Cu;
label_721d5c:
    // 0x721d5c: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x721d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x721d60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x721d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x721d64: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x721D64u;
    {
        const bool branch_taken_0x721d64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x721D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721D64u;
        // 0x721d68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721d64) {
            ctx->pc = 0x721D74u;
            goto label_721d74;
        }
    }
    ctx->pc = 0x721D6Cu;
    // 0x721d6c: 0x14e20018  bne         $a3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x721D6Cu;
    {
        const bool branch_taken_0x721d6c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x721D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721D6Cu;
        // 0x721d70: 0x8fb00038  lw          $s0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721d6c) {
            ctx->pc = 0x721DD0u;
            goto label_721dd0;
        }
    }
    ctx->pc = 0x721D74u;
label_721d74:
    // 0x721d74: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x721d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x721d78: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x721d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x721d7c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x721D7Cu;
    {
        const bool branch_taken_0x721d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x721D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721D7Cu;
        // 0x721d80: 0x8fb00038  lw          $s0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721d7c) {
            ctx->pc = 0x721DD0u;
            goto label_721dd0;
        }
    }
    ctx->pc = 0x721D84u;
    // 0x721d84: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x721d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x721d88: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x721d88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x721d8c: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x721d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x721d90: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x721D90u;
    {
        const bool branch_taken_0x721d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x721D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721D90u;
        // 0x721d94: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x721d90) {
            ctx->pc = 0x721DD4u;
            goto label_721dd4;
        }
    }
    ctx->pc = 0x721D98u;
    // 0x721d98: 0xc199292  jal         func_664A48
    ctx->pc = 0x721D98u;
    SET_GPR_U32(ctx, 31, 0x721DA0u);
    ctx->pc = 0x721D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721D98u;
    // 0x721d9c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x721D98u, 0x721DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721DA0u;
label_721da0:
    // 0x721da0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x721DA0u;
    {
        const bool branch_taken_0x721da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x721DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721DA0u;
        // 0x721da4: 0x8fb00038  lw          $s0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721da0) {
            ctx->pc = 0x721DD0u;
            goto label_721dd0;
        }
    }
    ctx->pc = 0x721DA8u;
    // 0x721da8: 0xc199518  jal         func_665460
    ctx->pc = 0x721DA8u;
    SET_GPR_U32(ctx, 31, 0x721DB0u);
    ctx->pc = 0x721DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721DA8u;
    // 0x721dac: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665460u, 0x721DA8u, 0x721DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721DB0u;
label_721db0:
    // 0x721db0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x721db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721db4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x721DB4u;
    {
        const bool branch_taken_0x721db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x721DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721DB4u;
        // 0x721db8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721db4) {
            ctx->pc = 0x721DCCu;
            goto label_721dcc;
        }
    }
    ctx->pc = 0x721DBCu;
    // 0x721dbc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x721dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x721dc0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x721dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x721dc4: 0xac222c60  sw          $v0, 0x2C60($at)
    ctx->pc = 0x721dc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C60u, _value); } while (0);
    // 0x721dc8: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x721dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
label_721dcc:
    // 0x721dcc: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x721dccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_721dd0:
    // 0x721dd0: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x721dd0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_721dd4:
    // 0x721dd4: 0x1612000a  bne         $s0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x721DD4u;
    {
        const bool branch_taken_0x721dd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x721DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721DD4u;
        // 0x721dd8: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721dd4) {
            ctx->pc = 0x721E00u;
            goto label_721e00;
        }
    }
    ctx->pc = 0x721DDCu;
    // 0x721ddc: 0x8fb0003c  lw          $s0, 0x3C($sp)
    ctx->pc = 0x721ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x721de0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x721de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x721de4: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x721de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x721de8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721dec: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x721decu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x721df0: 0x24457fc8  addiu       $a1, $v0, 0x7FC8
    ctx->pc = 0x721df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32712));
    // 0x721df4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x721DF4u;
    SET_GPR_U32(ctx, 31, 0x721DFCu);
    ctx->pc = 0x721DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721DF4u;
    // 0x721df8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x721DF4u, 0x721DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721DFCu;
label_721dfc:
    // 0x721dfc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x721dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_721e00:
    // 0x721e00: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x721E00u;
    {
        const bool branch_taken_0x721e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x721E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721E00u;
        // 0x721e04: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721e00) {
            ctx->pc = 0x721E28u;
            goto label_721e28;
        }
    }
    ctx->pc = 0x721E08u;
    // 0x721e08: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x721e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x721e0c: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x721e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x721e10: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x721e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x721e14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721e18: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x721e18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x721e1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x721E1Cu;
    SET_GPR_U32(ctx, 31, 0x721E24u);
    ctx->pc = 0x721E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721E1Cu;
    // 0x721e20: 0x24658008  addiu       $a1, $v1, -0x7FF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x721E1Cu, 0x721E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721E24u;
label_721e24:
    // 0x721e24: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x721e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_721e28:
    // 0x721e28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x721e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721e2c: 0xc1c86fc  jal         func_721BF0
    ctx->pc = 0x721E2Cu;
    SET_GPR_U32(ctx, 31, 0x721E34u);
    ctx->pc = 0x721E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721E2Cu;
    // 0x721e30: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721BF0u, 0x721E2Cu, 0x721E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721E34u;
label_721e34:
    // 0x721e34: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x721E34u;
    {
        const bool branch_taken_0x721e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721E34u;
        // 0x721e38: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721e34) {
            ctx->pc = 0x721E68u;
            goto label_721e68;
        }
    }
    ctx->pc = 0x721E3Cu;
    // 0x721e3c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x721e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x721e40: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x721e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x721e44: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x721e44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x721e48: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x721e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x721e4c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x721e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x721e50: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x721e50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x721e54: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x721e54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x721e58: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x721e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x721e5c: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x721e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x721e60: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x721e60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x721e64: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x721e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_721e68:
    // 0x721e68: 0x10b20010  beq         $a1, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x721E68u;
    {
        const bool branch_taken_0x721e68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x721E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721E68u;
        // 0x721e6c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721e68) {
            ctx->pc = 0x721EACu;
            goto label_721eac;
        }
    }
    ctx->pc = 0x721E70u;
    // 0x721e70: 0xc1c86fc  jal         func_721BF0
    ctx->pc = 0x721E70u;
    SET_GPR_U32(ctx, 31, 0x721E78u);
    ctx->pc = 0x721E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721E70u;
    // 0x721e74: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721BF0u, 0x721E70u, 0x721E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721E78u;
label_721e78:
    // 0x721e78: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x721E78u;
    {
        const bool branch_taken_0x721e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721E78u;
        // 0x721e7c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721e78) {
            ctx->pc = 0x721EB0u;
            goto label_721eb0;
        }
    }
    ctx->pc = 0x721E80u;
    // 0x721e80: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x721e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x721e84: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x721e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x721e88: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x721e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x721e8c: 0x562021  addu        $a0, $v0, $s6
    ctx->pc = 0x721e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x721e90: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x721e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x721e94: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x721e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x721e98: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x721e98u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x721e9c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x721e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x721ea0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x721ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x721ea4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x721ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x721ea8: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x721ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_721eac:
    // 0x721eac: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x721eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_721eb0:
    // 0x721eb0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x721eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x721eb4: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x721EB4u;
    {
        const bool branch_taken_0x721eb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x721EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721EB4u;
        // 0x721eb8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721eb4) {
            ctx->pc = 0x721EF4u;
            goto label_721ef4;
        }
    }
    ctx->pc = 0x721EBCu;
    // 0x721ebc: 0xc1c86fc  jal         func_721BF0
    ctx->pc = 0x721EBCu;
    SET_GPR_U32(ctx, 31, 0x721EC4u);
    ctx->pc = 0x721EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721EBCu;
    // 0x721ec0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721BF0u, 0x721EBCu, 0x721EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721EC4u;
label_721ec4:
    // 0x721ec4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x721EC4u;
    {
        const bool branch_taken_0x721ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x721ec4) {
            ctx->pc = 0x721EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x721EC4u;
            // 0x721ec8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721EF8u;
            goto label_721ef8;
        }
    }
    ctx->pc = 0x721ECCu;
    // 0x721ecc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x721eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x721ed0: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x721ed0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x721ed4: 0x572021  addu        $a0, $v0, $s7
    ctx->pc = 0x721ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x721ed8: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x721ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x721edc: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x721edcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x721ee0: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x721ee0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x721ee4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x721ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x721ee8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x721ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x721eec: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x721eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x721ef0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x721ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_721ef4:
    // 0x721ef4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x721ef4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_721ef8:
    // 0x721ef8: 0x1620ff8b  bnez        $s1, . + 4 + (-0x75 << 2)
    ctx->pc = 0x721EF8u;
    {
        const bool branch_taken_0x721ef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x721EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721EF8u;
        // 0x721efc: 0x27a20044  addiu       $v0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721ef8) {
            ctx->pc = 0x721D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_721d28;
        }
    }
    ctx->pc = 0x721F00u;
label_721f00:
    // 0x721f00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x721F00u;
    SET_GPR_U32(ctx, 31, 0x721F08u);
    ctx->pc = 0x721F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721F00u;
    // 0x721f04: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x721F00u, 0x721F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721F08u;
label_721f08:
    // 0x721f08: 0x3c030072  lui         $v1, 0x72
    ctx->pc = 0x721f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)114 << 16));
    // 0x721f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721f10: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x721f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721f14: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x721f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721f18: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x721f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x721f1c: 0x24680fa8  addiu       $t0, $v1, 0xFA8
    ctx->pc = 0x721f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4008));
    // 0x721f20: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x721f20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721f24: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x721f24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721f28: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x721F28u;
    SET_GPR_U32(ctx, 31, 0x721F30u);
    ctx->pc = 0x721F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721F28u;
    // 0x721f2c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x721F28u, 0x721F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721F30u;
label_721f30:
    // 0x721f30: 0x12800028  beqz        $s4, . + 4 + (0x28 << 2)
    ctx->pc = 0x721F30u;
    {
        const bool branch_taken_0x721f30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x721F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721F30u;
        // 0x721f34: 0xaf8054f8  sw          $zero, 0x54F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721f30) {
            ctx->pc = 0x721FD4u;
            goto label_721fd4;
        }
    }
    ctx->pc = 0x721F38u;
    // 0x721f38: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x721f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x721f3c: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x721f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721f40: 0x247297b0  addiu       $s2, $v1, -0x6850
    ctx->pc = 0x721f40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940592));
    // 0x721f44: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x721f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_721f48:
    // 0x721f48: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x721f48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x721f4c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x721f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x721f50: 0x24e78c00  addiu       $a3, $a3, -0x7400
    ctx->pc = 0x721f50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937600));
    // 0x721f54: 0xc1c840a  jal         func_721028
    ctx->pc = 0x721F54u;
    SET_GPR_U32(ctx, 31, 0x721F5Cu);
    ctx->pc = 0x721F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721F54u;
    // 0x721f58: 0x8ce40004  lw          $a0, 0x4($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x721F54u, 0x721F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721F5Cu;
label_721f5c:
    // 0x721f5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x721f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721f60: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x721f60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x721f64: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x721f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x721f68: 0x8c422c64  lw          $v0, 0x2C64($v0)
    ctx->pc = 0x721f68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C64u));
    // 0x721f6c: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x721f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x721f70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x721f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x721f74: 0x8ca52c68  lw          $a1, 0x2C68($a1)
    ctx->pc = 0x721f74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C68u));
    // 0x721f78: 0x24e78c40  addiu       $a3, $a3, -0x73C0
    ctx->pc = 0x721f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937664));
    // 0x721f7c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x721f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x721f80: 0x24630566  addiu       $v1, $v1, 0x566
    ctx->pc = 0x721f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1382));
    // 0x721f84: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x721f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x721f88: 0x28a40078  slti        $a0, $a1, 0x78
    ctx->pc = 0x721f88u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x721f8c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x721f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x721f90: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x721F90u;
    {
        const bool branch_taken_0x721f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x721F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721F90u;
        // 0x721f94: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721f90) {
            ctx->pc = 0x721FC8u;
            goto label_721fc8;
        }
    }
    ctx->pc = 0x721F98u;
    // 0x721f98: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x721f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x721f9c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x721f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x721fa0: 0x246395d0  addiu       $v1, $v1, -0x6A30
    ctx->pc = 0x721fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940112));
    // 0x721fa4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x721fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x721fa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x721fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x721fac: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x721facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x721fb0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x721fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x721fb4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x721fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x721fb8: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x721fb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x721fbc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x721fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x721fc0: 0xac232c68  sw          $v1, 0x2C68($at)
    ctx->pc = 0x721fc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912C68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C68u, _value); } while (0);
    // 0x721fc4: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x721fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_721fc8:
    // 0x721fc8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x721fc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x721fcc: 0x1620ffde  bnez        $s1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x721FCCu;
    {
        const bool branch_taken_0x721fcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x721FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721FCCu;
        // 0x721fd0: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721fcc) {
            ctx->pc = 0x721F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_721f48;
        }
    }
    ctx->pc = 0x721FD4u;
label_721fd4:
    // 0x721fd4: 0x12a00035  beqz        $s5, . + 4 + (0x35 << 2)
    ctx->pc = 0x721FD4u;
    {
        const bool branch_taken_0x721fd4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x721FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721FD4u;
        // 0x721fd8: 0xaf8054fc  sw          $zero, 0x54FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21756), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721fd4) {
            ctx->pc = 0x7220ACu;
            goto label_7220ac;
        }
    }
    ctx->pc = 0x721FDCu;
    // 0x721fdc: 0x3c020072  lui         $v0, 0x72
    ctx->pc = 0x721fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)114 << 16));
    // 0x721fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x721fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721fe4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x721fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721fe8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x721fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721fec: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x721fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x721ff0: 0x24480fa8  addiu       $t0, $v0, 0xFA8
    ctx->pc = 0x721ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4008));
    // 0x721ff4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x721ff4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721ff8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x721ff8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721ffc: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x721FFCu;
    SET_GPR_U32(ctx, 31, 0x722004u);
    ctx->pc = 0x722000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721FFCu;
    // 0x722000: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x721FFCu, 0x722004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722004u;
label_722004:
    // 0x722004: 0x12a00029  beqz        $s5, . + 4 + (0x29 << 2)
    ctx->pc = 0x722004u;
    {
        const bool branch_taken_0x722004 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x722008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722004u;
        // 0x722008: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722004) {
            ctx->pc = 0x7220ACu;
            goto label_7220ac;
        }
    }
    ctx->pc = 0x72200Cu;
    // 0x72200c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x72200cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x722010: 0x245498c8  addiu       $s4, $v0, -0x6738
    ctx->pc = 0x722010u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940872));
    // 0x722014: 0x24729aa8  addiu       $s2, $v1, -0x6558
    ctx->pc = 0x722014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941352));
    // 0x722018: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x722018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72201c: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x72201cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_722020:
    // 0x722020: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x722020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x722024: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x722024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722028: 0x24638c00  addiu       $v1, $v1, -0x7400
    ctx->pc = 0x722028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937600));
    // 0x72202c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x72202cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938C04u));
    // 0x722030: 0xc1c840a  jal         func_721028
    ctx->pc = 0x722030u;
    SET_GPR_U32(ctx, 31, 0x722038u);
    ctx->pc = 0x722034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722030u;
    // 0x722034: 0x24a508b4  addiu       $a1, $a1, 0x8B4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x722030u, 0x722038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722038u;
label_722038:
    // 0x722038: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x722038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72203c: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x72203cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722040: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x722040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x722044: 0x8c422c64  lw          $v0, 0x2C64($v0)
    ctx->pc = 0x722044u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C64u));
    // 0x722048: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x722048u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x72204c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x72204cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x722050: 0x8ca52c6c  lw          $a1, 0x2C6C($a1)
    ctx->pc = 0x722050u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C6Cu));
    // 0x722054: 0x24e78c40  addiu       $a3, $a3, -0x73C0
    ctx->pc = 0x722054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937664));
    // 0x722058: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x722058u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x72205c: 0x24630e1a  addiu       $v1, $v1, 0xE1A
    ctx->pc = 0x72205cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3610));
    // 0x722060: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x722060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x722064: 0x28a40078  slti        $a0, $a1, 0x78
    ctx->pc = 0x722064u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x722068: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x722068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x72206c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x72206Cu;
    {
        const bool branch_taken_0x72206c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x722070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72206Cu;
        // 0x722070: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72206c) {
            ctx->pc = 0x7220A0u;
            goto label_7220a0;
        }
    }
    ctx->pc = 0x722074u;
    // 0x722074: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x722074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x722078: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x722078u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x72207c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x72207cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x722080: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x722080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x722084: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x722084u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x722088: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x722088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x72208c: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x72208cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722090: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722094: 0xac232c6c  sw          $v1, 0x2C6C($at)
    ctx->pc = 0x722094u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912C6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C6Cu, _value); } while (0);
    // 0x722098: 0x244208b4  addiu       $v0, $v0, 0x8B4
    ctx->pc = 0x722098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2228));
    // 0x72209c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x72209cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_7220a0:
    // 0x7220a0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7220a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7220a4: 0x1620ffde  bnez        $s1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x7220A4u;
    {
        const bool branch_taken_0x7220a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7220A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7220A4u;
        // 0x7220a8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7220a4) {
            ctx->pc = 0x722020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722020;
        }
    }
    ctx->pc = 0x7220ACu;
label_7220ac:
    // 0x7220ac: 0x12600035  beqz        $s3, . + 4 + (0x35 << 2)
    ctx->pc = 0x7220ACu;
    {
        const bool branch_taken_0x7220ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7220B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7220ACu;
        // 0x7220b0: 0xaf805500  sw          $zero, 0x5500($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7220ac) {
            ctx->pc = 0x722184u;
            goto label_722184;
        }
    }
    ctx->pc = 0x7220B4u;
    // 0x7220b4: 0x3c020072  lui         $v0, 0x72
    ctx->pc = 0x7220b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)114 << 16));
    // 0x7220b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7220b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7220bc: 0x24480fa8  addiu       $t0, $v0, 0xFA8
    ctx->pc = 0x7220bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4008));
    // 0x7220c0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7220c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7220c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7220c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7220c8: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x7220c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7220cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7220ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7220d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7220d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7220d4: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x7220D4u;
    SET_GPR_U32(ctx, 31, 0x7220DCu);
    ctx->pc = 0x7220D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7220D4u;
    // 0x7220d8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x7220D4u, 0x7220DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7220DCu;
label_7220dc:
    // 0x7220dc: 0x12600029  beqz        $s3, . + 4 + (0x29 << 2)
    ctx->pc = 0x7220DCu;
    {
        const bool branch_taken_0x7220dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7220E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7220DCu;
        // 0x7220e0: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7220dc) {
            ctx->pc = 0x722184u;
            goto label_722184;
        }
    }
    ctx->pc = 0x7220E4u;
    // 0x7220e4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7220e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7220e8: 0x24758c40  addiu       $s5, $v1, -0x73C0
    ctx->pc = 0x7220e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937664));
    // 0x7220ec: 0x24549300  addiu       $s4, $v0, -0x6D00
    ctx->pc = 0x7220ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939392));
    // 0x7220f0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7220f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7220f4: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x7220f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7220f8: 0x247294e0  addiu       $s2, $v1, -0x6B20
    ctx->pc = 0x7220f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
    // 0x7220fc: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x7220fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_722100:
    // 0x722100: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x722100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x722104: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x722104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722108: 0x24638c00  addiu       $v1, $v1, -0x7400
    ctx->pc = 0x722108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937600));
    // 0x72210c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x72210cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938C04u));
    // 0x722110: 0xc1c840a  jal         func_721028
    ctx->pc = 0x722110u;
    SET_GPR_U32(ctx, 31, 0x722118u);
    ctx->pc = 0x722114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722110u;
    // 0x722114: 0x24a50c5b  addiu       $a1, $a1, 0xC5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3163));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x722110u, 0x722118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722118u;
label_722118:
    // 0x722118: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x722118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72211c: 0x4c00016  bltz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x72211Cu;
    {
        const bool branch_taken_0x72211c = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x722120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72211Cu;
        // 0x722120: 0x8f8254f4  lw          $v0, 0x54F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72211c) {
            ctx->pc = 0x722178u;
            goto label_722178;
        }
    }
    ctx->pc = 0x722124u;
    // 0x722124: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x722124u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722128: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x722128u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x72212c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x72212cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x722130: 0x8ca52c70  lw          $a1, 0x2C70($a1)
    ctx->pc = 0x722130u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C70u));
    // 0x722134: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x722134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x722138: 0x248411c1  addiu       $a0, $a0, 0x11C1
    ctx->pc = 0x722138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4545));
    // 0x72213c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x72213cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x722140: 0x28a30078  slti        $v1, $a1, 0x78
    ctx->pc = 0x722140u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x722144: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x722144u;
    {
        const bool branch_taken_0x722144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x722148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722144u;
        // 0x722148: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722144) {
            ctx->pc = 0x722178u;
            goto label_722178;
        }
    }
    ctx->pc = 0x72214Cu;
    // 0x72214c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x72214cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x722150: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x722150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x722154: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x722154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x722158: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x722158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x72215c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x72215cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x722160: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x722160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x722164: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x722164u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722168: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x72216c: 0xac232c70  sw          $v1, 0x2C70($at)
    ctx->pc = 0x72216cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C70u, _value); } while (0);
    // 0x722170: 0x24420c5b  addiu       $v0, $v0, 0xC5B
    ctx->pc = 0x722170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3163));
    // 0x722174: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x722174u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_722178:
    // 0x722178: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x722178u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x72217c: 0x1620ffe0  bnez        $s1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x72217Cu;
    {
        const bool branch_taken_0x72217c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x722180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72217Cu;
        // 0x722180: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72217c) {
            ctx->pc = 0x722100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722100;
        }
    }
    ctx->pc = 0x722184u;
label_722184:
    // 0x722184: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x722184u;
    SET_GPR_U32(ctx, 31, 0x72218Cu);
    ctx->pc = 0x722188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722184u;
    // 0x722188: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x722184u, 0x72218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72218Cu;
label_72218c:
    // 0x72218c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x72218Cu;
    SET_GPR_U32(ctx, 31, 0x722194u);
    ctx->pc = 0x722190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72218Cu;
    // 0x722190: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x72218Cu, 0x722194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722194u;
label_722194:
    // 0x722194: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x722194u;
    SET_GPR_U32(ctx, 31, 0x72219Cu);
    ctx->pc = 0x722198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722194u;
    // 0x722198: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x722194u, 0x72219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72219Cu;
label_72219c:
    // 0x72219c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x72219cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7221a0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x7221a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7221a4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x7221a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7221a8: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x7221a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7221ac: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x7221acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7221b0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x7221b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7221b4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x7221b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7221b8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x7221b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7221bc: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x7221bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7221c0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7221c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7221c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7221C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7221C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7221C4u;
        // 0x7221c8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7221C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7221CCu;
    // 0x7221cc: 0x0  nop
    ctx->pc = 0x7221ccu;
    // NOP
}
