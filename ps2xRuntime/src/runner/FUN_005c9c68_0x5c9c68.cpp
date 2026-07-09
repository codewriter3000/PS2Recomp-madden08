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

// Function: FUN_005c9c68
// Address: 0x5c9c68 - 0x5c9dc8
void FUN_005c9c68_0x5c9c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c9c68_0x5c9c68");
#endif

    switch (ctx->pc) {
        case 0x5c9ca0u: goto label_5c9ca0;
        case 0x5c9cacu: goto label_5c9cac;
        case 0x5c9cb8u: goto label_5c9cb8;
        case 0x5c9cc4u: goto label_5c9cc4;
        case 0x5c9d68u: goto label_5c9d68;
        case 0x5c9d80u: goto label_5c9d80;
        default: break;
    }

    ctx->pc = 0x5c9c68u;

    // 0x5c9c68: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5c9c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5c9c6c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5c9c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5c9c70: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5c9c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5c9c74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5c9c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9c78: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5c9c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5c9c7c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5c9c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5c9c80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c9c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9c84: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5c9c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5c9c88: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5c9c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5c9c8c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5c9c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5c9c90: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5c9c90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c9c94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5c9c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5c9c98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C9C98u;
    SET_GPR_U32(ctx, 31, 0x5C9CA0u);
    ctx->pc = 0x5C9C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9C98u;
    // 0x5c9c9c: 0x2416002c  addiu       $s6, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C9C98u, 0x5C9CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9CA0u;
label_5c9ca0:
    // 0x5c9ca0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c9ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9ca4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C9CA4u;
    SET_GPR_U32(ctx, 31, 0x5C9CACu);
    ctx->pc = 0x5C9CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9CA4u;
    // 0x5c9ca8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C9CA4u, 0x5C9CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9CACu;
label_5c9cac:
    // 0x5c9cac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c9cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9cb0: 0x27b4000c  addiu       $s4, $sp, 0xC
    ctx->pc = 0x5c9cb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5c9cb4: 0x0  nop
    ctx->pc = 0x5c9cb4u;
    // NOP
label_5c9cb8:
    // 0x5c9cb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c9cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9cbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C9CBCu;
    SET_GPR_U32(ctx, 31, 0x5C9CC4u);
    ctx->pc = 0x5C9CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9CBCu;
    // 0x5c9cc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C9CBCu, 0x5C9CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9CC4u;
label_5c9cc4:
    // 0x5c9cc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c9cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c9cc8: 0x2362018  mult        $a0, $s1, $s6
    ctx->pc = 0x5c9cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5c9ccc: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x5c9cccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x5c9cd0: 0x3a22821  addu        $a1, $sp, $v0
    ctx->pc = 0x5c9cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5c9cd4: 0x2824021  addu        $t0, $s4, $v0
    ctx->pc = 0x5c9cd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5c9cd8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x5c9cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x5c9cdc: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x5c9cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5c9ce0: 0x24840084  addiu       $a0, $a0, 0x84
    ctx->pc = 0x5c9ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    // 0x5c9ce4: 0x2043821  addu        $a3, $s0, $a0
    ctx->pc = 0x5c9ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x5c9ce8: 0x9203156b  lbu         $v1, 0x156B($s0)
    ctx->pc = 0x5c9ce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x5c9cec: 0x24e40008  addiu       $a0, $a3, 0x8
    ctx->pc = 0x5c9cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x5c9cf0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5c9cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9cf4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5c9cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5c9cf8: 0xe3100b  movn        $v0, $a3, $v1
    ctx->pc = 0x5c9cf8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x5c9cfc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c9cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9d00: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x5c9d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x5c9d04: 0x9202156b  lbu         $v0, 0x156B($s0)
    ctx->pc = 0x5c9d04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x5c9d08: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5c9d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5c9d0c: 0xe2200b  movn        $a0, $a3, $v0
    ctx->pc = 0x5c9d0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
    // 0x5c9d10: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x5c9d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9d14: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x5c9d14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x5c9d18: 0x9202156b  lbu         $v0, 0x156B($s0)
    ctx->pc = 0x5c9d18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x5c9d1c: 0x54550002  bnel        $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C9D1Cu;
    {
        const bool branch_taken_0x5c9d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5c9d1c) {
            ctx->pc = 0x5C9D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9D1Cu;
            // 0x5c9d20: 0x8ce40010  lw          $a0, 0x10($a3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9D28u;
            goto label_5c9d28;
        }
    }
    ctx->pc = 0x5C9D24u;
    // 0x5c9d24: 0x8ce40014  lw          $a0, 0x14($a3)
    ctx->pc = 0x5c9d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_5c9d28:
    // 0x5c9d28: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5c9d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c9d2c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x5c9d2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x5c9d30: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x5c9d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c9d34: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x5C9D34u;
    {
        const bool branch_taken_0x5c9d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9D34u;
        // 0x5c9d38: 0xad040000  sw          $a0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9d34) {
            ctx->pc = 0x5C9CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9cb8;
        }
    }
    ctx->pc = 0x5C9D3Cu;
    // 0x5c9d3c: 0x3c08005d  lui         $t0, 0x5D
    ctx->pc = 0x5c9d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)93 << 16));
    // 0x5c9d40: 0x3c09005d  lui         $t1, 0x5D
    ctx->pc = 0x5c9d40u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)93 << 16));
    // 0x5c9d44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c9d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9d48: 0x250898f8  addiu       $t0, $t0, -0x6708
    ctx->pc = 0x5c9d48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940920));
    // 0x5c9d4c: 0x25299948  addiu       $t1, $t1, -0x66B8
    ctx->pc = 0x5c9d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294941000));
    // 0x5c9d50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9d54: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5c9d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c9d58: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x5c9d58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c9d5c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5c9d5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9d60: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x5C9D60u;
    SET_GPR_U32(ctx, 31, 0x5C9D68u);
    ctx->pc = 0x5C9D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9D60u;
    // 0x5c9d64: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x5C9D60u, 0x5C9D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9D68u;
label_5c9d68:
    // 0x5c9d68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5c9d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c9d6c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x5c9d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5c9d70: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C9D70u;
    {
        const bool branch_taken_0x5c9d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9D70u;
        // 0x5c9d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9d70) {
            ctx->pc = 0x5C9D9Cu;
            goto label_5c9d9c;
        }
    }
    ctx->pc = 0x5C9D78u;
    // 0x5c9d78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c9d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9d7c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5c9d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5c9d80:
    // 0x5c9d80: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x5c9d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c9d84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C9D84u;
    {
        const bool branch_taken_0x5c9d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9D84u;
        // 0x5c9d88: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9d84) {
            ctx->pc = 0x5C9D9Cu;
            goto label_5c9d9c;
        }
    }
    ctx->pc = 0x5C9D8Cu;
    // 0x5c9d8c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5c9d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c9d90: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x5c9d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5c9d94: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5C9D94u;
    {
        const bool branch_taken_0x5c9d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c9d94) {
            ctx->pc = 0x5C9D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9D94u;
            // 0x5c9d98: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9d80;
        }
    }
    ctx->pc = 0x5C9D9Cu;
label_5c9d9c:
    // 0x5c9d9c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5c9d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5c9da0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5c9da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9da4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5c9da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5c9da8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5c9da8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c9dac: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5c9dacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c9db0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5c9db0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c9db4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5c9db4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c9db8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5c9db8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c9dbc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5c9dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c9dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C9DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9DC0u;
        // 0x5c9dc4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9DC8u;
}
