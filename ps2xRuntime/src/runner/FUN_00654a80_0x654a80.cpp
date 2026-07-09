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

// Function: FUN_00654a80
// Address: 0x654a80 - 0x654c08
void FUN_00654a80_0x654a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00654a80_0x654a80");
#endif

    switch (ctx->pc) {
        case 0x654ab0u: goto label_654ab0;
        case 0x654afcu: goto label_654afc;
        case 0x654b18u: goto label_654b18;
        case 0x654b24u: goto label_654b24;
        case 0x654b68u: goto label_654b68;
        case 0x654bccu: goto label_654bcc;
        case 0x654be8u: goto label_654be8;
        default: break;
    }

    ctx->pc = 0x654a80u;

    // 0x654a80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x654a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x654a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654a88: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x654a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x654a8c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x654a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x654a90: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x654a90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654a94: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x654a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x654a98: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x654a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x654a9c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x654a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x654aa0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x654aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x654aa4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x654aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x654aa8: 0xc194ca4  jal         func_653290
    ctx->pc = 0x654AA8u;
    SET_GPR_U32(ctx, 31, 0x654AB0u);
    ctx->pc = 0x654AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654AA8u;
    // 0x654aac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x654AA8u, 0x654AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654AB0u;
label_654ab0:
    // 0x654ab0: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x654AB0u;
    {
        const bool branch_taken_0x654ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654AB0u;
        // 0x654ab4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654ab0) {
            ctx->pc = 0x654BE8u;
            goto label_654be8;
        }
    }
    ctx->pc = 0x654AB8u;
    // 0x654ab8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x654ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x654abc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x654abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x654ac0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x654ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x654ac4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x654ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x654ac8: 0x24a59f30  addiu       $a1, $a1, -0x60D0
    ctx->pc = 0x654ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942512));
    // 0x654acc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x654accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x654ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654ad4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x654ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x654ad8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x654ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x654adc: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x654adcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x654ae0: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x654ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654ae4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x654ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x654ae8: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x654ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x654aec: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x654aecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x654af0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x654af0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654AF4u;
    SET_GPR_U32(ctx, 31, 0x654AFCu);
    ctx->pc = 0x654AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654AF4u;
    // 0x654af8: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654AF4u, 0x654AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654AFCu;
label_654afc:
    // 0x654afc: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x654AFCu;
    {
        const bool branch_taken_0x654afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654AFCu;
        // 0x654b00: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654afc) {
            ctx->pc = 0x654BD8u;
            goto label_654bd8;
        }
    }
    ctx->pc = 0x654B04u;
    // 0x654b04: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x654b04u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x654b08: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x654b08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x654b0c: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x654b0cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x654b10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b14: 0x0  nop
    ctx->pc = 0x654b14u;
    // NOP
label_654b18:
    // 0x654b18: 0x26854d78  addiu       $a1, $s4, 0x4D78
    ctx->pc = 0x654b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19832));
    // 0x654b1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654B1Cu;
    SET_GPR_U32(ctx, 31, 0x654B24u);
    ctx->pc = 0x654B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654B1Cu;
    // 0x654b20: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654B1Cu, 0x654B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654B24u;
label_654b24:
    // 0x654b24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x654b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b28: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x654B28u;
    {
        const bool branch_taken_0x654b28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x654B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654B28u;
        // 0x654b2c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654b28) {
            ctx->pc = 0x654BD4u;
            goto label_654bd4;
        }
    }
    ctx->pc = 0x654B30u;
    // 0x654b30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x654b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x654b34: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x654B34u;
    {
        const bool branch_taken_0x654b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x654B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654B34u;
        // 0x654b38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654b34) {
            ctx->pc = 0x654B50u;
            goto label_654b50;
        }
    }
    ctx->pc = 0x654B3Cu;
    // 0x654b3c: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x654B3Cu;
    {
        const bool branch_taken_0x654b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x654B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654B3Cu;
        // 0x654b40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654b3c) {
            ctx->pc = 0x654B50u;
            goto label_654b50;
        }
    }
    ctx->pc = 0x654B44u;
    // 0x654b44: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x654b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x654b48: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x654b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b4c: 0x2300b  movn        $a2, $zero, $v0
    ctx->pc = 0x654b4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_654b50:
    // 0x654b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x654b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654b58: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x654b58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x654b5c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x654b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x654b60: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x654B60u;
    SET_GPR_U32(ctx, 31, 0x654B68u);
    ctx->pc = 0x654B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654B60u;
    // 0x654b64: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x654B60u, 0x654B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654B68u;
label_654b68:
    // 0x654b68: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x654B68u;
    {
        const bool branch_taken_0x654b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x654b68) {
            ctx->pc = 0x654BCCu;
            goto label_654bcc;
        }
    }
    ctx->pc = 0x654B70u;
    // 0x654b70: 0x26469ed0  addiu       $a2, $s2, -0x6130
    ctx->pc = 0x654b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942416));
    // 0x654b74: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x654b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x654b78: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x654b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x654b7c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x654b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x654b80: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x654b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x654b84: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x654b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x654b88: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x654b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x654b8c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x654b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b90: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x654b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b94: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x654b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b98: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x654b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654b9c: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x654b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ba0: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x654ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x654ba4: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x654ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x654ba8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x654ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x654bac: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x654bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x654bb0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x654bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x654bb4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x654bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654bb8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x654bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x654bbc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x654bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x654bc0: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x654bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x654bc4: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x654BC4u;
    SET_GPR_U32(ctx, 31, 0x654BCCu);
    ctx->pc = 0x654BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654BC4u;
    // 0x654bc8: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x654BC4u, 0x654BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654BCCu;
label_654bcc:
    // 0x654bcc: 0x1200ffd2  beqz        $s0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x654BCCu;
    {
        const bool branch_taken_0x654bcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x654BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654BCCu;
        // 0x654bd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654bcc) {
            ctx->pc = 0x654B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654b18;
        }
    }
    ctx->pc = 0x654BD4u;
label_654bd4:
    // 0x654bd4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x654bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_654bd8:
    // 0x654bd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654BD8u;
    {
        const bool branch_taken_0x654bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654BD8u;
        // 0x654bdc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654bd8) {
            ctx->pc = 0x654BECu;
            goto label_654bec;
        }
    }
    ctx->pc = 0x654BE0u;
    // 0x654be0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x654BE0u;
    SET_GPR_U32(ctx, 31, 0x654BE8u);
    ctx->pc = 0x654BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654BE0u;
    // 0x654be4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x654BE0u, 0x654BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654BE8u;
label_654be8:
    // 0x654be8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x654be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_654bec:
    // 0x654bec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x654becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x654bf0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x654bf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x654bf4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x654bf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x654bf8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x654bf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654bfc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x654bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654c00: 0x3e00008  jr          $ra
    ctx->pc = 0x654C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654C00u;
        // 0x654c04: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654C08u;
}
