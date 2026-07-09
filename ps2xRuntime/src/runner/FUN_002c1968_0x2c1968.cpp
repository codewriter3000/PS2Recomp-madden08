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

// Function: FUN_002c1968
// Address: 0x2c1968 - 0x2c1a88
void FUN_002c1968_0x2c1968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1968_0x2c1968");
#endif

    switch (ctx->pc) {
        case 0x2c19b0u: goto label_2c19b0;
        case 0x2c19d8u: goto label_2c19d8;
        case 0x2c19ecu: goto label_2c19ec;
        case 0x2c19fcu: goto label_2c19fc;
        case 0x2c1a0cu: goto label_2c1a0c;
        case 0x2c1a24u: goto label_2c1a24;
        case 0x2c1a34u: goto label_2c1a34;
        case 0x2c1a44u: goto label_2c1a44;
        default: break;
    }

    ctx->pc = 0x2c1968u;

    // 0x2c1968: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c1968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c196c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2c196cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2c1970: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2c1970u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1974: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2c1974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2c1978: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2c1978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2c197c: 0x26b10fbc  addiu       $s1, $s5, 0xFBC
    ctx->pc = 0x2c197cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4028));
    // 0x2c1980: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2c1980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2c1984: 0x26b20fd4  addiu       $s2, $s5, 0xFD4
    ctx->pc = 0x2c1984u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4052));
    // 0x2c1988: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2c1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2c198c: 0x26b311c4  addiu       $s3, $s5, 0x11C4
    ctx->pc = 0x2c198cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4548));
    // 0x2c1990: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2c1990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2c1994: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2c1994u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1998: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x2c1998u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2c199c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2c199cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2c19a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2c19a4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x2c19a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x2c19a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c19a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c19ac: 0x0  nop
    ctx->pc = 0x2c19acu;
    // NOP
label_2c19b0:
    // 0x2c19b0: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2c19b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2c19b4: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x2c19b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x2c19b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c19b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c19bc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C19BCu;
    {
        const bool branch_taken_0x2c19bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C19BCu;
        // 0x2c19c0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c19bc) {
            ctx->pc = 0x2C1A14u;
            goto label_2c1a14;
        }
    }
    ctx->pc = 0x2C19C4u;
    // 0x2c19c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c19c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c19c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c19ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19d0: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x2C19D0u;
    SET_GPR_U32(ctx, 31, 0x2C19D8u);
    ctx->pc = 0x2C19D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C19D0u;
    // 0x2c19d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x2C19D0u, 0x2C19D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C19D8u;
label_2c19d8:
    // 0x2c19d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c19d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c19dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c19e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c19e4: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x2C19E4u;
    SET_GPR_U32(ctx, 31, 0x2C19ECu);
    ctx->pc = 0x2C19E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C19E4u;
    // 0x2c19e8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x2C19E4u, 0x2C19ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C19ECu;
label_2c19ec:
    // 0x2c19ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c19ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c19f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19f4: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x2C19F4u;
    SET_GPR_U32(ctx, 31, 0x2C19FCu);
    ctx->pc = 0x2C19F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C19F4u;
    // 0x2c19f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x2C19F4u, 0x2C19FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C19FCu;
label_2c19fc:
    // 0x2c19fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c19fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c1a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a04: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x2C1A04u;
    SET_GPR_U32(ctx, 31, 0x2C1A0Cu);
    ctx->pc = 0x2C1A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A04u;
    // 0x2c1a08: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x2C1A04u, 0x2C1A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A0Cu;
label_2c1a0c:
    // 0x2c1a0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C1A0Cu;
    {
        const bool branch_taken_0x2c1a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A0Cu;
        // 0x2c1a10: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1a0c) {
            ctx->pc = 0x2C1A48u;
            goto label_2c1a48;
        }
    }
    ctx->pc = 0x2C1A14u;
label_2c1a14:
    // 0x2c1a14: 0x2690006c  addiu       $s0, $s4, 0x6C
    ctx->pc = 0x2c1a14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x2c1a18: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2c1a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a1c: 0xc12c88a  jal         func_4B2228
    ctx->pc = 0x2C1A1Cu;
    SET_GPR_U32(ctx, 31, 0x2C1A24u);
    ctx->pc = 0x2C1A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A1Cu;
    // 0x2c1a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2228u, 0x2C1A1Cu, 0x2C1A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A24u;
label_2c1a24:
    // 0x2c1a24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C1A24u;
    {
        const bool branch_taken_0x2c1a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A24u;
        // 0x2c1a28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1a24) {
            ctx->pc = 0x2C1A44u;
            goto label_2c1a44;
        }
    }
    ctx->pc = 0x2C1A2Cu;
    // 0x2c1a2c: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x2C1A2Cu;
    SET_GPR_U32(ctx, 31, 0x2C1A34u);
    ctx->pc = 0x2C1A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A2Cu;
    // 0x2c1a30: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x2C1A2Cu, 0x2C1A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A34u;
label_2c1a34:
    // 0x2c1a34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c1a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c1a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a3c: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x2C1A3Cu;
    SET_GPR_U32(ctx, 31, 0x2C1A44u);
    ctx->pc = 0x2C1A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A3Cu;
    // 0x2c1a40: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x2C1A3Cu, 0x2C1A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A44u;
label_2c1a44:
    // 0x2c1a44: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2c1a44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_2c1a48:
    // 0x2c1a48: 0x265200f8  addiu       $s2, $s2, 0xF8
    ctx->pc = 0x2c1a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    // 0x2c1a4c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x2c1a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2c1a50: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x2c1a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c1a54: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x2C1A54u;
    {
        const bool branch_taken_0x2c1a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A54u;
        // 0x2c1a58: 0x26730194  addiu       $s3, $s3, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1a54) {
            ctx->pc = 0x2C19B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c19b0;
        }
    }
    ctx->pc = 0x2C1A5Cu;
    // 0x2c1a5c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2c1a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c1a60: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2c1a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c1a64: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2c1a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c1a68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2c1a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c1a6c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2c1a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c1a70: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2c1a70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1a74: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2c1a74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1a7c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x2c1a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c1a80: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A80u;
        // 0x2c1a84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1A88u;
}
