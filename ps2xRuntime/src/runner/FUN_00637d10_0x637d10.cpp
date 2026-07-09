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

// Function: FUN_00637d10
// Address: 0x637d10 - 0x637f08
void FUN_00637d10_0x637d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00637d10_0x637d10");
#endif

    switch (ctx->pc) {
        case 0x637d54u: goto label_637d54;
        case 0x637d70u: goto label_637d70;
        case 0x637e00u: goto label_637e00;
        case 0x637e30u: goto label_637e30;
        case 0x637ea8u: goto label_637ea8;
        case 0x637ec0u: goto label_637ec0;
        case 0x637ed4u: goto label_637ed4;
        case 0x637ee8u: goto label_637ee8;
        default: break;
    }

    ctx->pc = 0x637d10u;

    // 0x637d10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x637d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x637d14: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x637d14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x637d18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x637d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x637d1c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x637d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x637d20: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x637d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x637d24: 0x24a532c8  addiu       $a1, $a1, 0x32C8
    ctx->pc = 0x637d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13000));
    // 0x637d28: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x637d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x637d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637d30: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x637d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x637d34: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x637d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x637d38: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x637d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x637d3c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x637d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x637d40: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x637d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x637d44: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x637d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x637d48: 0xa7a00074  sh          $zero, 0x74($sp)
    ctx->pc = 0x637d48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 116), (uint16_t)GPR_U32(ctx, 0));
    // 0x637d4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637D4Cu;
    SET_GPR_U32(ctx, 31, 0x637D54u);
    ctx->pc = 0x637D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637D4Cu;
    // 0x637d50: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637D4Cu, 0x637D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637D54u;
label_637d54:
    // 0x637d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x637d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637d58: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x637D58u;
    {
        const bool branch_taken_0x637d58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x637d58) {
            ctx->pc = 0x637E64u;
            goto label_637e64;
        }
    }
    ctx->pc = 0x637D60u;
    // 0x637d60: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x637d60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x637d64: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x637d64u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x637d68: 0x27a60094  addiu       $a2, $sp, 0x94
    ctx->pc = 0x637d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x637d6c: 0x0  nop
    ctx->pc = 0x637d6cu;
    // NOP
label_637d70:
    // 0x637d70: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x637d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x637d74: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x637d74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x637d78: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x637d78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x637d7c: 0x27aa00a4  addiu       $t2, $sp, 0xA4
    ctx->pc = 0x637d7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x637d80: 0x27ab00a8  addiu       $t3, $sp, 0xA8
    ctx->pc = 0x637d80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x637d84: 0x27b000bc  addiu       $s0, $sp, 0xBC
    ctx->pc = 0x637d84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x637d88: 0x27a2008c  addiu       $v0, $sp, 0x8C
    ctx->pc = 0x637d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x637d8c: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x637d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x637d90: 0x27ac00ac  addiu       $t4, $sp, 0xAC
    ctx->pc = 0x637d90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x637d94: 0x27ad00b0  addiu       $t5, $sp, 0xB0
    ctx->pc = 0x637d94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x637d98: 0x27ae00b4  addiu       $t6, $sp, 0xB4
    ctx->pc = 0x637d98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x637d9c: 0x27af00b8  addiu       $t7, $sp, 0xB8
    ctx->pc = 0x637d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x637da0: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x637da0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x637da4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x637da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x637da8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637dac: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x637dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x637db0: 0x266532f8  addiu       $a1, $s3, 0x32F8
    ctx->pc = 0x637db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 13048));
    // 0x637db4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x637db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x637db8: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x637db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x637dbc: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x637dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x637dc0: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x637dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x637dc4: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x637dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x637dc8: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x637dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x637dcc: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x637dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x637dd0: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x637dd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x637dd4: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x637dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x637dd8: 0x27aa0084  addiu       $t2, $sp, 0x84
    ctx->pc = 0x637dd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x637ddc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x637ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x637de0: 0x27ab0088  addiu       $t3, $sp, 0x88
    ctx->pc = 0x637de0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x637de4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x637de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x637de8: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x637de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x637dec: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x637decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x637df0: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x637df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x637df4: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x637df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x637df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637DF8u;
    SET_GPR_U32(ctx, 31, 0x637E00u);
    ctx->pc = 0x637DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637DF8u;
    // 0x637dfc: 0xafb10068  sw          $s1, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637DF8u, 0x637E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637E00u;
label_637e00:
    // 0x637e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x637e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637e04: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x637E04u;
    {
        const bool branch_taken_0x637e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x637E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E04u;
        // 0x637e08: 0x24030055  addiu       $v1, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e04) {
            ctx->pc = 0x637E64u;
            goto label_637e64;
        }
    }
    ctx->pc = 0x637E0Cu;
    // 0x637e0c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x637e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x637e10: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x637e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x637e14: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x637e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x637e18: 0x834018  mult        $t0, $a0, $v1
    ctx->pc = 0x637e18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x637e1c: 0x24491898  addiu       $t1, $v0, 0x1898
    ctx->pc = 0x637e1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 6296));
    // 0x637e20: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x637e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x637e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637e28: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x637e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x637e2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x637e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_637e30:
    // 0x637e30: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x637e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x637e34: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x637e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x637e38: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x637e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x637e3c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x637e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x637e40: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x637e40u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x637e44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x637e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x637e48: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x637e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x637e4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x637e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x637e50: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x637e50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x637e54: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x637E54u;
    {
        const bool branch_taken_0x637e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x637E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E54u;
        // 0x637e58: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e54) {
            ctx->pc = 0x637E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637e30;
        }
    }
    ctx->pc = 0x637E5Cu;
    // 0x637e5c: 0x5200ffc4  beql        $s0, $zero, . + 4 + (-0x3C << 2)
    ctx->pc = 0x637E5Cu;
    {
        const bool branch_taken_0x637e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x637e5c) {
            ctx->pc = 0x637E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x637E5Cu;
            // 0x637e60: 0x27a60094  addiu       $a2, $sp, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x637D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637d70;
        }
    }
    ctx->pc = 0x637E64u;
label_637e64:
    // 0x637e64: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x637E64u;
    {
        const bool branch_taken_0x637e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x637E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E64u;
        // 0x637e68: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e64) {
            ctx->pc = 0x637E88u;
            goto label_637e88;
        }
    }
    ctx->pc = 0x637E6Cu;
    // 0x637e6c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x637e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x637e70: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x637E70u;
    {
        const bool branch_taken_0x637e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x637E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E70u;
        // 0x637e74: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e70) {
            ctx->pc = 0x637E88u;
            goto label_637e88;
        }
    }
    ctx->pc = 0x637E78u;
    // 0x637e78: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637E78u;
    {
        const bool branch_taken_0x637e78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x637E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E78u;
        // 0x637e7c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e78) {
            ctx->pc = 0x637E88u;
            goto label_637e88;
        }
    }
    ctx->pc = 0x637E80u;
    // 0x637e80: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637E80u;
    {
        const bool branch_taken_0x637e80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x637E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E80u;
        // 0x637e84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e80) {
            ctx->pc = 0x637E90u;
            goto label_637e90;
        }
    }
    ctx->pc = 0x637E88u;
label_637e88:
    // 0x637e88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x637e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x637e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x637e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_637e90:
    // 0x637e90: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x637E90u;
    {
        const bool branch_taken_0x637e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x637E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E90u;
        // 0x637e94: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e90) {
            ctx->pc = 0x637EB0u;
            goto label_637eb0;
        }
    }
    ctx->pc = 0x637E98u;
    // 0x637e98: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637E98u;
    {
        const bool branch_taken_0x637e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637E98u;
        // 0x637e9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637e98) {
            ctx->pc = 0x637EC0u;
            goto label_637ec0;
        }
    }
    ctx->pc = 0x637EA0u;
    // 0x637ea0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x637EA0u;
    SET_GPR_U32(ctx, 31, 0x637EA8u);
    ctx->pc = 0x637EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637EA0u;
    // 0x637ea4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x637EA0u, 0x637EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637EA8u;
label_637ea8:
    // 0x637ea8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x637EA8u;
    {
        const bool branch_taken_0x637ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x637EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637EA8u;
        // 0x637eac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637ea8) {
            ctx->pc = 0x637EC0u;
            goto label_637ec0;
        }
    }
    ctx->pc = 0x637EB0u;
label_637eb0:
    // 0x637eb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637EB0u;
    {
        const bool branch_taken_0x637eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x637eb0) {
            ctx->pc = 0x637EC0u;
            goto label_637ec0;
        }
    }
    ctx->pc = 0x637EB8u;
    // 0x637eb8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x637EB8u;
    SET_GPR_U32(ctx, 31, 0x637EC0u);
    ctx->pc = 0x637EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637EB8u;
    // 0x637ebc: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x637EB8u, 0x637EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637EC0u;
label_637ec0:
    // 0x637ec0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x637EC0u;
    {
        const bool branch_taken_0x637ec0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x637EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637EC0u;
        // 0x637ec4: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637ec0) {
            ctx->pc = 0x637EDCu;
            goto label_637edc;
        }
    }
    ctx->pc = 0x637EC8u;
    // 0x637ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637ecc: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x637ECCu;
    SET_GPR_U32(ctx, 31, 0x637ED4u);
    ctx->pc = 0x637ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637ECCu;
    // 0x637ed0: 0x34a54d50  ori         $a1, $a1, 0x4D50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x637ECCu, 0x637ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637ED4u;
label_637ed4:
    // 0x637ed4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x637ED4u;
    {
        const bool branch_taken_0x637ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x637ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637ED4u;
        // 0x637ed8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637ed4) {
            ctx->pc = 0x637EE8u;
            goto label_637ee8;
        }
    }
    ctx->pc = 0x637EDCu;
label_637edc:
    // 0x637edc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637ee0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x637EE0u;
    SET_GPR_U32(ctx, 31, 0x637EE8u);
    ctx->pc = 0x637EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637EE0u;
    // 0x637ee4: 0x34a54d50  ori         $a1, $a1, 0x4D50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x637EE0u, 0x637EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637EE8u;
label_637ee8:
    // 0x637ee8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x637ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637eec: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x637eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x637ef0: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x637ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x637ef4: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x637ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x637ef8: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x637ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x637efc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x637efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x637f00: 0x3e00008  jr          $ra
    ctx->pc = 0x637F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637F00u;
        // 0x637f04: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x637F08u;
}
