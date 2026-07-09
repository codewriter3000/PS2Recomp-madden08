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

// Function: sub_00270C90
// Address: 0x270c90 - 0x270dd8
void sub_00270C90_0x270c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270C90_0x270c90");
#endif

    switch (ctx->pc) {
        case 0x270cfcu: goto label_270cfc;
        case 0x270d04u: goto label_270d04;
        case 0x270d98u: goto label_270d98;
        case 0x270da4u: goto label_270da4;
        default: break;
    }

    ctx->pc = 0x270c90u;

    // 0x270c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x270c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x270c94: 0x8f86efd4  lw          $a2, -0x102C($gp)
    ctx->pc = 0x270c94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x270c98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x270c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x270c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x270c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x270ca0: 0x28c20007  slti        $v0, $a2, 0x7
    ctx->pc = 0x270ca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270ca4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270CA4u;
    {
        const bool branch_taken_0x270ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270CA4u;
        // 0x270ca8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270ca4) {
            ctx->pc = 0x270CC8u;
            goto label_270cc8;
        }
    }
    ctx->pc = 0x270CACu;
    // 0x270cac: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x270cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x270cb0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270CB0u;
    {
        const bool branch_taken_0x270cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270CB0u;
        // 0x270cb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270cb0) {
            ctx->pc = 0x270CDCu;
            goto label_270cdc;
        }
    }
    ctx->pc = 0x270CB8u;
    // 0x270cb8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x270CB8u;
    {
        const bool branch_taken_0x270cb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x270CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270CB8u;
        // 0x270cbc: 0x2485ffff  addiu       $a1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270cb8) {
            ctx->pc = 0x270CE0u;
            goto label_270ce0;
        }
    }
    ctx->pc = 0x270CC0u;
    // 0x270cc0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x270CC0u;
    {
        const bool branch_taken_0x270cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270CC0u;
        // 0x270cc4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270cc0) {
            ctx->pc = 0x270DC8u;
            goto label_270dc8;
        }
    }
    ctx->pc = 0x270CC8u;
label_270cc8:
    // 0x270cc8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x270cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x270ccc: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x270CCCu;
    {
        const bool branch_taken_0x270ccc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x270ccc) {
            ctx->pc = 0x270CF4u;
            goto label_270cf4;
        }
    }
    ctx->pc = 0x270CD4u;
    // 0x270cd4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x270CD4u;
    {
        const bool branch_taken_0x270cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270CD4u;
        // 0x270cd8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270cd4) {
            ctx->pc = 0x270DC8u;
            goto label_270dc8;
        }
    }
    ctx->pc = 0x270CDCu;
label_270cdc:
    // 0x270cdc: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x270cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_270ce0:
    // 0x270ce0: 0x2ca20011  sltiu       $v0, $a1, 0x11
    ctx->pc = 0x270ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x270ce4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x270CE4u;
    {
        const bool branch_taken_0x270ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270CE4u;
        // 0x270ce8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270ce4) {
            ctx->pc = 0x270DACu;
            goto label_270dac;
        }
    }
    ctx->pc = 0x270CECu;
    // 0x270cec: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x270CECu;
    {
        const bool branch_taken_0x270cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270cec) {
            ctx->pc = 0x270D90u;
            goto label_270d90;
        }
    }
    ctx->pc = 0x270CF4u;
label_270cf4:
    // 0x270cf4: 0xc070be0  jal         func_1C2F80
    ctx->pc = 0x270CF4u;
    SET_GPR_U32(ctx, 31, 0x270CFCu);
    ctx->pc = 0x1C2F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2F80u, 0x270CF4u, 0x270CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270CFCu;
label_270cfc:
    // 0x270cfc: 0xc070bea  jal         func_1C2FA8
    ctx->pc = 0x270CFCu;
    SET_GPR_U32(ctx, 31, 0x270D04u);
    ctx->pc = 0x1C2FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FA8u, 0x270CFCu, 0x270D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270D04u;
label_270d04:
    // 0x270d04: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x270d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x270d08: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x270d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x270d0c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x270D0Cu;
    {
        const bool branch_taken_0x270d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D0Cu;
        // 0x270d10: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d0c) {
            ctx->pc = 0x270DACu;
            goto label_270dac;
        }
    }
    ctx->pc = 0x270D14u;
    // 0x270d14: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x270d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x270d18: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x270D18u;
    {
        const bool branch_taken_0x270d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D18u;
        // 0x270d1c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d18) {
            ctx->pc = 0x270DC4u;
            goto label_270dc4;
        }
    }
    ctx->pc = 0x270D20u;
    // 0x270d20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x270d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x270d24: 0x2442dc10  addiu       $v0, $v0, -0x23F0
    ctx->pc = 0x270d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958096));
    // 0x270d28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x270d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x270d2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x270d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x270d30: 0x800008  jr          $a0
    ctx->pc = 0x270D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x270D38u: goto label_270d38;
            case 0x270D60u: goto label_270d60;
            case 0x270D88u: goto label_270d88;
            case 0x270D8Cu: goto label_270d8c;
            case 0x270DC4u: goto label_270dc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270D30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x270D38u;
label_270d38:
    // 0x270d38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x270d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x270d3c: 0x2446c760  addiu       $a2, $v0, -0x38A0
    ctx->pc = 0x270d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952800));
    // 0x270d40: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x270d40u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C760u));
    // 0x270d44: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x270d44u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C761u));
    // 0x270d48: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x270d48u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90C762u));
    // 0x270d4c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x270d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x270d50: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x270d50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x270d54: 0xa2050002  sb          $a1, 0x2($s0)
    ctx->pc = 0x270d54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x270d58: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x270D58u;
    {
        const bool branch_taken_0x270d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D58u;
        // 0x270d5c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d58) {
            ctx->pc = 0x270DC8u;
            goto label_270dc8;
        }
    }
    ctx->pc = 0x270D60u;
label_270d60:
    // 0x270d60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x270d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x270d64: 0x2446c768  addiu       $a2, $v0, -0x3898
    ctx->pc = 0x270d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952808));
    // 0x270d68: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x270d68u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C768u));
    // 0x270d6c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x270d6cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C769u));
    // 0x270d70: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x270d70u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90C76Au));
    // 0x270d74: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x270d74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x270d78: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x270d78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x270d7c: 0xa2050002  sb          $a1, 0x2($s0)
    ctx->pc = 0x270d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x270d80: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x270D80u;
    {
        const bool branch_taken_0x270d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D80u;
        // 0x270d84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d80) {
            ctx->pc = 0x270DC8u;
            goto label_270dc8;
        }
    }
    ctx->pc = 0x270D88u;
label_270d88:
    // 0x270d88: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x270d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_270d8c:
    // 0x270d8c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x270d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_270d90:
    // 0x270d90: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x270D90u;
    SET_GPR_U32(ctx, 31, 0x270D98u);
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x270D90u, 0x270D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270D98u;
label_270d98:
    // 0x270d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x270d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270d9c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x270D9Cu;
    SET_GPR_U32(ctx, 31, 0x270DA4u);
    ctx->pc = 0x270DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270D9Cu;
    // 0x270da0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x270D9Cu, 0x270DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270DA4u;
label_270da4:
    // 0x270da4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x270DA4u;
    {
        const bool branch_taken_0x270da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270DA4u;
        // 0x270da8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270da4) {
            ctx->pc = 0x270DC8u;
            goto label_270dc8;
        }
    }
    ctx->pc = 0x270DACu;
label_270dac:
    // 0x270dac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x270dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x270db0: 0x2446c758  addiu       $a2, $v0, -0x38A8
    ctx->pc = 0x270db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952792));
    // 0x270db4: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x270db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x270db8: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x270db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x270dbc: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x270dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x270dc0: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x270dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_270dc4:
    // 0x270dc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x270dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_270dc8:
    // 0x270dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x270DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270DCCu;
        // 0x270dd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270DD4u;
    // 0x270dd4: 0x0  nop
    ctx->pc = 0x270dd4u;
    // NOP
}
