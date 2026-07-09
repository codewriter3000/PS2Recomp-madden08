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

// Function: sub_006B9DB8
// Address: 0x6b9db8 - 0x6ba068
void sub_006B9DB8_0x6b9db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B9DB8_0x6b9db8");
#endif

    switch (ctx->pc) {
        case 0x6b9eb0u: goto label_6b9eb0;
        case 0x6b9ec4u: goto label_6b9ec4;
        case 0x6b9ee8u: goto label_6b9ee8;
        case 0x6b9f18u: goto label_6b9f18;
        case 0x6b9f4cu: goto label_6b9f4c;
        case 0x6b9f80u: goto label_6b9f80;
        case 0x6b9f94u: goto label_6b9f94;
        case 0x6b9fb8u: goto label_6b9fb8;
        case 0x6b9fe8u: goto label_6b9fe8;
        case 0x6ba01cu: goto label_6ba01c;
        default: break;
    }

    ctx->pc = 0x6b9db8u;

    // 0x6b9db8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6b9db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6b9dbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9dc0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6b9dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6b9dc4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6b9dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6b9dc8: 0x313500ff  andi        $s5, $t1, 0xFF
    ctx->pc = 0x6b9dc8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x6b9dcc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6b9dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6b9dd0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x6b9dd0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9dd4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6b9dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6b9dd8: 0x311700ff  andi        $s7, $t0, 0xFF
    ctx->pc = 0x6b9dd8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6b9ddc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6b9ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6b9de0: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x6b9de0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6b9de4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6b9de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6b9de8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6b9de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6b9dec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6b9decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6b9df0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6b9df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6b9df4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b9df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b9df8: 0x12a2000e  beq         $s5, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6B9DF8u;
    {
        const bool branch_taken_0x6b9df8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9DF8u;
        // 0x6b9dfc: 0xffa40000  sd          $a0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9df8) {
            ctx->pc = 0x6B9E34u;
            goto label_6b9e34;
        }
    }
    ctx->pc = 0x6B9E00u;
    // 0x6b9e00: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x6b9e00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6b9e04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B9E04u;
    {
        const bool branch_taken_0x6b9e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E04u;
        // 0x6b9e08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e04) {
            ctx->pc = 0x6B9E1Cu;
            goto label_6b9e1c;
        }
    }
    ctx->pc = 0x6B9E0Cu;
    // 0x6b9e0c: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B9E0Cu;
    {
        const bool branch_taken_0x6b9e0c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E0Cu;
        // 0x6b9e10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e0c) {
            ctx->pc = 0x6B9E74u;
            goto label_6b9e74;
        }
    }
    ctx->pc = 0x6B9E14u;
    // 0x6b9e14: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6B9E14u;
    {
        const bool branch_taken_0x6b9e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b9e14) {
            ctx->pc = 0x6B9E94u;
            goto label_6b9e94;
        }
    }
    ctx->pc = 0x6B9E1Cu;
label_6b9e1c:
    // 0x6b9e1c: 0x12a2000b  beq         $s5, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B9E1Cu;
    {
        const bool branch_taken_0x6b9e1c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E1Cu;
        // 0x6b9e20: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e1c) {
            ctx->pc = 0x6B9E4Cu;
            goto label_6b9e4c;
        }
    }
    ctx->pc = 0x6B9E24u;
    // 0x6b9e24: 0x12a20013  beq         $s5, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6B9E24u;
    {
        const bool branch_taken_0x6b9e24 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E24u;
        // 0x6b9e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e24) {
            ctx->pc = 0x6B9E74u;
            goto label_6b9e74;
        }
    }
    ctx->pc = 0x6B9E2Cu;
    // 0x6b9e2c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6B9E2Cu;
    {
        const bool branch_taken_0x6b9e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b9e2c) {
            ctx->pc = 0x6B9E94u;
            goto label_6b9e94;
        }
    }
    ctx->pc = 0x6B9E34u;
label_6b9e34:
    // 0x6b9e34: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6b9e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b9e38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6b9e38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9e3c: 0x0  nop
    ctx->pc = 0x6b9e3cu;
    // NOP
    // 0x6b9e40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6b9e40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b9e44: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6B9E44u;
    {
        const bool branch_taken_0x6b9e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E44u;
        // 0x6b9e48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e44) {
            ctx->pc = 0x6B9E88u;
            goto label_6b9e88;
        }
    }
    ctx->pc = 0x6B9E4Cu;
label_6b9e4c:
    // 0x6b9e4c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6b9e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b9e50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6b9e50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9e54: 0x0  nop
    ctx->pc = 0x6b9e54u;
    // NOP
    // 0x6b9e58: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6b9e58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b9e5c: 0x0  nop
    ctx->pc = 0x6b9e5cu;
    // NOP
    // 0x6b9e60: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6B9E60u;
    {
        const bool branch_taken_0x6b9e60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E60u;
        // 0x6b9e64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e60) {
            ctx->pc = 0x6B9E6Cu;
            goto label_6b9e6c;
        }
    }
    ctx->pc = 0x6B9E68u;
    // 0x6b9e68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6b9e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6b9e6c:
    // 0x6b9e6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B9E6Cu;
    {
        const bool branch_taken_0x6b9e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E6Cu;
        // 0x6b9e70: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e6c) {
            ctx->pc = 0x6B9E94u;
            goto label_6b9e94;
        }
    }
    ctx->pc = 0x6B9E74u;
label_6b9e74:
    // 0x6b9e74: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6b9e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b9e78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9e7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6b9e7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9e80: 0x0  nop
    ctx->pc = 0x6b9e80u;
    // NOP
    // 0x6b9e84: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6b9e84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6b9e88:
    // 0x6b9e88: 0x0  nop
    ctx->pc = 0x6b9e88u;
    // NOP
    // 0x6b9e8c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6B9E8Cu;
    {
        const bool branch_taken_0x6b9e8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b9e8c) {
            ctx->pc = 0x6B9E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9E8Cu;
            // 0x6b9e90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9E94u;
            goto label_6b9e94;
        }
    }
    ctx->pc = 0x6B9E94u;
label_6b9e94:
    // 0x6b9e94: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x6B9E94u;
    {
        const bool branch_taken_0x6b9e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b9e94) {
            ctx->pc = 0x6B9F6Cu;
            goto label_6b9f6c;
        }
    }
    ctx->pc = 0x6B9E9Cu;
    // 0x6b9e9c: 0x12c00065  beqz        $s6, . + 4 + (0x65 << 2)
    ctx->pc = 0x6B9E9Cu;
    {
        const bool branch_taken_0x6b9e9c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9E9Cu;
        // 0x6b9ea0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9e9c) {
            ctx->pc = 0x6BA034u;
            goto label_6ba034;
        }
    }
    ctx->pc = 0x6B9EA4u;
    // 0x6b9ea4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6b9ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9ea8: 0x24b20008  addiu       $s2, $a1, 0x8
    ctx->pc = 0x6b9ea8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x6b9eac: 0x24b4001c  addiu       $s4, $a1, 0x1C
    ctx->pc = 0x6b9eacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
label_6b9eb0:
    // 0x6b9eb0: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x6b9eb0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b9eb4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b9eb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b9eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9ebc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B9EBCu;
    SET_GPR_U32(ctx, 31, 0x6B9EC4u);
    ctx->pc = 0x6B9EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9EBCu;
    // 0x6b9ec0: 0x244551d8  addiu       $a1, $v0, 0x51D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B9EBCu, 0x6B9EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9EC4u;
label_6b9ec4:
    // 0x6b9ec4: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x6b9ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x6b9ec8: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x6b9ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b9ecc: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x6b9eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b9ed0: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6b9ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9ed4: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6b9ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9ed8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6b9ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b9edc: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b9edcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9ee0: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6B9EE0u;
    SET_GPR_U32(ctx, 31, 0x6B9EE8u);
    ctx->pc = 0x6B9EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9EE0u;
    // 0x6b9ee4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6B9EE0u, 0x6B9EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9EE8u;
label_6b9ee8:
    // 0x6b9ee8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6b9ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b9eec: 0x16a3000c  bne         $s5, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6B9EECu;
    {
        const bool branch_taken_0x6b9eec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9EECu;
        // 0x6b9ef0: 0x282800b  movn        $s0, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9eec) {
            ctx->pc = 0x6B9F20u;
            goto label_6b9f20;
        }
    }
    ctx->pc = 0x6B9EF4u;
    // 0x6b9ef4: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6b9ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b9ef8: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6b9ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b9efc: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6b9efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9f00: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6b9f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9f04: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6b9f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b9f08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b9f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9f0c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b9f0cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9f10: 0xc1ae4c4  jal         func_6B9310
    ctx->pc = 0x6B9F10u;
    SET_GPR_U32(ctx, 31, 0x6B9F18u);
    ctx->pc = 0x6B9F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9F10u;
    // 0x6b9f14: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9310u, 0x6B9F10u, 0x6B9F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9F18u;
label_6b9f18:
    // 0x6b9f18: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6B9F18u;
    {
        const bool branch_taken_0x6b9f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9F18u;
        // 0x6b9f1c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9f18) {
            ctx->pc = 0x6B9F50u;
            goto label_6b9f50;
        }
    }
    ctx->pc = 0x6B9F20u;
label_6b9f20:
    // 0x6b9f20: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6b9f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b9f24: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6b9f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b9f28: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6b9f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9f2c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6b9f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9f30: 0x33c700ff  andi        $a3, $fp, 0xFF
    ctx->pc = 0x6b9f30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x6b9f34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b9f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9f38: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6b9f38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b9f3c: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x6b9f3cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b9f40: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b9f40u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9f44: 0xc1ae528  jal         func_6B94A0
    ctx->pc = 0x6B9F44u;
    SET_GPR_U32(ctx, 31, 0x6B9F4Cu);
    ctx->pc = 0x6B9F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9F44u;
    // 0x6b9f48: 0x2e0482d  daddu       $t1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B94A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B94A0u, 0x6B9F44u, 0x6B9F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9F4Cu;
label_6b9f4c:
    // 0x6b9f4c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6b9f4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6b9f50:
    // 0x6b9f50: 0x26940038  addiu       $s4, $s4, 0x38
    ctx->pc = 0x6b9f50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
    // 0x6b9f54: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6b9f54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6b9f58: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x6b9f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x6b9f5c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x6B9F5Cu;
    {
        const bool branch_taken_0x6b9f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9F5Cu;
        // 0x6b9f60: 0x26520038  addiu       $s2, $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9f5c) {
            ctx->pc = 0x6B9EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9eb0;
        }
    }
    ctx->pc = 0x6B9F64u;
    // 0x6b9f64: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6B9F64u;
    {
        const bool branch_taken_0x6b9f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9F64u;
        // 0x6b9f68: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9f64) {
            ctx->pc = 0x6BA038u;
            goto label_6ba038;
        }
    }
    ctx->pc = 0x6B9F6Cu;
label_6b9f6c:
    // 0x6b9f6c: 0x12c00031  beqz        $s6, . + 4 + (0x31 << 2)
    ctx->pc = 0x6B9F6Cu;
    {
        const bool branch_taken_0x6b9f6c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9F6Cu;
        // 0x6b9f70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9f6c) {
            ctx->pc = 0x6BA034u;
            goto label_6ba034;
        }
    }
    ctx->pc = 0x6B9F74u;
    // 0x6b9f74: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6b9f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9f78: 0x24b20008  addiu       $s2, $a1, 0x8
    ctx->pc = 0x6b9f78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x6b9f7c: 0x24b4001c  addiu       $s4, $a1, 0x1C
    ctx->pc = 0x6b9f7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
label_6b9f80:
    // 0x6b9f80: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x6b9f80u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b9f84: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b9f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b9f88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b9f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9f8c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B9F8Cu;
    SET_GPR_U32(ctx, 31, 0x6B9F94u);
    ctx->pc = 0x6B9F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9F8Cu;
    // 0x6b9f90: 0x244551d8  addiu       $a1, $v0, 0x51D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B9F8Cu, 0x6B9F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9F94u;
label_6b9f94:
    // 0x6b9f94: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x6b9f94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x6b9f98: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x6b9f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b9f9c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x6b9f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b9fa0: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6b9fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9fa4: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6b9fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9fa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b9fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9fac: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b9facu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9fb0: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6B9FB0u;
    SET_GPR_U32(ctx, 31, 0x6B9FB8u);
    ctx->pc = 0x6B9FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9FB0u;
    // 0x6b9fb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6B9FB0u, 0x6B9FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9FB8u;
label_6b9fb8:
    // 0x6b9fb8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6b9fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b9fbc: 0x16a3000c  bne         $s5, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6B9FBCu;
    {
        const bool branch_taken_0x6b9fbc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B9FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9FBCu;
        // 0x6b9fc0: 0x282800b  movn        $s0, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9fbc) {
            ctx->pc = 0x6B9FF0u;
            goto label_6b9ff0;
        }
    }
    ctx->pc = 0x6B9FC4u;
    // 0x6b9fc4: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6b9fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b9fc8: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6b9fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b9fcc: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6b9fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9fd0: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6b9fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9fd4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b9fd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9fd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b9fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9fdc: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b9fdcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9fe0: 0xc1ae4c4  jal         func_6B9310
    ctx->pc = 0x6B9FE0u;
    SET_GPR_U32(ctx, 31, 0x6B9FE8u);
    ctx->pc = 0x6B9FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9FE0u;
    // 0x6b9fe4: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9310u, 0x6B9FE0u, 0x6B9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9FE8u;
label_6b9fe8:
    // 0x6b9fe8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6B9FE8u;
    {
        const bool branch_taken_0x6b9fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9FE8u;
        // 0x6b9fec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9fe8) {
            ctx->pc = 0x6BA020u;
            goto label_6ba020;
        }
    }
    ctx->pc = 0x6B9FF0u;
label_6b9ff0:
    // 0x6b9ff0: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6b9ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b9ff4: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6b9ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b9ff8: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6b9ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9ffc: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6b9ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba000: 0x33c700ff  andi        $a3, $fp, 0xFF
    ctx->pc = 0x6ba000u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x6ba004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ba004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba008: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6ba008u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ba00c: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x6ba00cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6ba010: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6ba010u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ba014: 0xc1ae528  jal         func_6B94A0
    ctx->pc = 0x6BA014u;
    SET_GPR_U32(ctx, 31, 0x6BA01Cu);
    ctx->pc = 0x6BA018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA014u;
    // 0x6ba018: 0x2e0482d  daddu       $t1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B94A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B94A0u, 0x6BA014u, 0x6BA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA01Cu;
label_6ba01c:
    // 0x6ba01c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6ba01cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6ba020:
    // 0x6ba020: 0x26940038  addiu       $s4, $s4, 0x38
    ctx->pc = 0x6ba020u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
    // 0x6ba024: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6ba024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6ba028: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x6ba028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x6ba02c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x6BA02Cu;
    {
        const bool branch_taken_0x6ba02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA02Cu;
        // 0x6ba030: 0x26520038  addiu       $s2, $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba02c) {
            ctx->pc = 0x6B9F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9f80;
        }
    }
    ctx->pc = 0x6BA034u;
label_6ba034:
    // 0x6ba034: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6ba034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6ba038:
    // 0x6ba038: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6ba038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ba03c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6ba03cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ba040: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6ba040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ba044: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6ba044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ba048: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6ba048u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ba04c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6ba04cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ba050: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6ba050u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ba054: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x6ba054u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ba058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ba058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ba05c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BA05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BA060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA05Cu;
        // 0x6ba060: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BA05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BA064u;
    // 0x6ba064: 0x0  nop
    ctx->pc = 0x6ba064u;
    // NOP
}
