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

// Function: sub_0062D998
// Address: 0x62d998 - 0x62da60
void sub_0062D998_0x62d998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062D998_0x62d998");
#endif

    switch (ctx->pc) {
        case 0x62d9e0u: goto label_62d9e0;
        case 0x62d9f0u: goto label_62d9f0;
        case 0x62da00u: goto label_62da00;
        case 0x62da1cu: goto label_62da1c;
        default: break;
    }

    ctx->pc = 0x62d998u;

    // 0x62d998: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x62d998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x62d99c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62d99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62d9a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x62d9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62d9a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x62d9a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d9a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x62d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x62d9ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62d9acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d9b0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x62d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x62d9b4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x62d9b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d9b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62d9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x62d9bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x62d9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62d9c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x62d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x62d9c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62d9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62d9c8: 0x8e420e44  lw          $v0, 0xE44($s2)
    ctx->pc = 0x62d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3652)));
    // 0x62d9cc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x62D9CCu;
    {
        const bool branch_taken_0x62d9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D9CCu;
        // 0x62d9d0: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d9cc) {
            ctx->pc = 0x62DA34u;
            goto label_62da34;
        }
    }
    ctx->pc = 0x62D9D4u;
    // 0x62d9d4: 0x265408b4  addiu       $s4, $s2, 0x8B4
    ctx->pc = 0x62d9d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 2228));
    // 0x62d9d8: 0x265308c0  addiu       $s3, $s2, 0x8C0
    ctx->pc = 0x62d9d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 2240));
    // 0x62d9dc: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x62d9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_62d9e0:
    // 0x62d9e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x62d9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d9e4: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x62d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x62d9e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D9E8u;
    SET_GPR_U32(ctx, 31, 0x62D9F0u);
    ctx->pc = 0x62D9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D9E8u;
    // 0x62d9ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D9E8u, 0x62D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D9F0u;
label_62d9f0:
    // 0x62d9f0: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x62d9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x62d9f4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x62d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x62d9f8: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x62D9F8u;
    SET_GPR_U32(ctx, 31, 0x62DA00u);
    ctx->pc = 0x62D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D9F8u;
    // 0x62d9fc: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x62D9F8u, 0x62DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DA00u;
label_62da00:
    // 0x62da00: 0x260608a4  addiu       $a2, $s0, 0x8A4
    ctx->pc = 0x62da00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2212));
    // 0x62da04: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62da04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62da08: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x62da08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x62da0c: 0x2463021  addu        $a2, $s2, $a2
    ctx->pc = 0x62da0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x62da10: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x62da10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x62da14: 0xc18b432  jal         func_62D0C8
    ctx->pc = 0x62DA14u;
    SET_GPR_U32(ctx, 31, 0x62DA1Cu);
    ctx->pc = 0x62DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DA14u;
    // 0x62da18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62D0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62D0C8u, 0x62DA14u, 0x62DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DA1Cu;
label_62da1c:
    // 0x62da1c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x62da1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x62da20: 0x8e420e44  lw          $v0, 0xE44($s2)
    ctx->pc = 0x62da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3652)));
    // 0x62da24: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x62da24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x62da28: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x62da28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x62da2c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x62DA2Cu;
    {
        const bool branch_taken_0x62da2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DA2Cu;
        // 0x62da30: 0x118140  sll         $s0, $s1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62da2c) {
            ctx->pc = 0x62D9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62d9e0;
        }
    }
    ctx->pc = 0x62DA34u;
label_62da34:
    // 0x62da34: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62da34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62da38: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62da38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62da3c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x62da3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62da40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62da40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62da44: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x62da44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62da48: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x62da48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62da4c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x62da4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62da50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62da50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62da54: 0x3e00008  jr          $ra
    ctx->pc = 0x62DA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DA54u;
        // 0x62da58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62DA5Cu;
    // 0x62da5c: 0x0  nop
    ctx->pc = 0x62da5cu;
    // NOP
}
