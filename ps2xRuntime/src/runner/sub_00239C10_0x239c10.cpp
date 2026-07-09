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

// Function: sub_00239C10
// Address: 0x239c10 - 0x239e50
void sub_00239C10_0x239c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239C10_0x239c10");
#endif

    switch (ctx->pc) {
        case 0x239c74u: goto label_239c74;
        case 0x239cc8u: goto label_239cc8;
        case 0x239cf8u: goto label_239cf8;
        case 0x239d0cu: goto label_239d0c;
        case 0x239d38u: goto label_239d38;
        case 0x239d48u: goto label_239d48;
        case 0x239d50u: goto label_239d50;
        case 0x239d64u: goto label_239d64;
        case 0x239d78u: goto label_239d78;
        case 0x239d80u: goto label_239d80;
        case 0x239d90u: goto label_239d90;
        case 0x239da8u: goto label_239da8;
        case 0x239db0u: goto label_239db0;
        case 0x239dc0u: goto label_239dc0;
        case 0x239e04u: goto label_239e04;
        default: break;
    }

    ctx->pc = 0x239c10u;

    // 0x239c10: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x239c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x239c14: 0x8f82de2c  lw          $v0, -0x21D4($gp)
    ctx->pc = 0x239c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958636)));
    // 0x239c18: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x239c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x239c1c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x239c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x239c20: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x239c20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c24: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x239c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x239c28: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x239c28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c2c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x239c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x239c30: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x239c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c34: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x239c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x239c38: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x239c38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c3c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x239c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x239c40: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x239c40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c44: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x239c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x239c48: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x239c48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c4c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x239c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x239c50: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x239c50u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c54: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x239c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x239c58: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x239c58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239C5Cu;
    {
        const bool branch_taken_0x239c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C5Cu;
        // 0x239c60: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239c5c) {
            ctx->pc = 0x239C78u;
            goto label_239c78;
        }
    }
    ctx->pc = 0x239C64u;
    // 0x239c64: 0x2404028b  addiu       $a0, $zero, 0x28B
    ctx->pc = 0x239c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 651));
    // 0x239c68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x239c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c6c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x239C6Cu;
    SET_GPR_U32(ctx, 31, 0x239C74u);
    ctx->pc = 0x239C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239C6Cu;
    // 0x239c70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x239C6Cu, 0x239C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239C74u;
label_239c74:
    // 0x239c74: 0xaf82de2c  sw          $v0, -0x21D4($gp)
    ctx->pc = 0x239c74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958636), GPR_U32(ctx, 2));
label_239c78:
    // 0x239c78: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x239c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x239c7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x239c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c80: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x239c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x239c84: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x239c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x239c88: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x239c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x239c8c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x239c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x239c90: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x239c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x239c94: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x239c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x239c98: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x239c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x239c9c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x239c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x239ca0: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x239ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x239ca4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x239ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x239ca8: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x239ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x239cac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239cb0: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x239cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x239cb4: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x239cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x239cb8: 0xafb40024  sw          $s4, 0x24($sp)
    ctx->pc = 0x239cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 20));
    // 0x239cbc: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x239cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x239cc0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x239cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x239cc4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x239cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_239cc8:
    // 0x239cc8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x239cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x239ccc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x239cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x239cd0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x239cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x239cd4: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x239cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x239cd8: 0x0  nop
    ctx->pc = 0x239cd8u;
    // NOP
    // 0x239cdc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x239CDCu;
    {
        const bool branch_taken_0x239cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239CDCu;
        // 0x239ce0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239cdc) {
            ctx->pc = 0x239CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_239cc8;
        }
    }
    ctx->pc = 0x239CE4u;
    // 0x239ce4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ce8: 0x3c170015  lui         $s7, 0x15
    ctx->pc = 0x239ce8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)21 << 16));
    // 0x239cec: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x239cecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
    // 0x239cf0: 0x8f88de2c  lw          $t0, -0x21D4($gp)
    ctx->pc = 0x239cf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958636)));
    // 0x239cf4: 0x0  nop
    ctx->pc = 0x239cf4u;
    // NOP
label_239cf8:
    // 0x239cf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x239cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239cfc: 0x26e5a2d8  addiu       $a1, $s7, -0x5D28
    ctx->pc = 0x239cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943448));
    // 0x239d00: 0x26a64958  addiu       $a2, $s5, 0x4958
    ctx->pc = 0x239d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 18776));
    // 0x239d04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239D04u;
    SET_GPR_U32(ctx, 31, 0x239D0Cu);
    ctx->pc = 0x239D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D04u;
    // 0x239d08: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239D04u, 0x239D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D0Cu;
label_239d0c:
    // 0x239d0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x239d0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d10: 0x16600033  bnez        $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x239D10u;
    {
        const bool branch_taken_0x239d10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x239D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D10u;
        // 0x239d14: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d10) {
            ctx->pc = 0x239DE0u;
            goto label_239de0;
        }
    }
    ctx->pc = 0x239D18u;
    // 0x239d18: 0x8f85de2c  lw          $a1, -0x21D4($gp)
    ctx->pc = 0x239d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958636)));
    // 0x239d1c: 0x3a28821  addu        $s1, $sp, $v0
    ctx->pc = 0x239d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x239d20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x239d20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d24: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x239d24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d28: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x239d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239d2c: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x239d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x239d30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x239D30u;
    SET_GPR_U32(ctx, 31, 0x239D38u);
    ctx->pc = 0x239D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D30u;
    // 0x239d34: 0x26140001  addiu       $s4, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x239D30u, 0x239D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D38u;
label_239d38:
    // 0x239d38: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x239d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239d3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x239D3Cu;
    {
        const bool branch_taken_0x239d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D3Cu;
        // 0x239d40: 0x24050099  addiu       $a1, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d3c) {
            ctx->pc = 0x239D5Cu;
            goto label_239d5c;
        }
    }
    ctx->pc = 0x239D44u;
    // 0x239d44: 0x0  nop
    ctx->pc = 0x239d44u;
    // NOP
label_239d48:
    // 0x239d48: 0xc08e7d2  jal         func_239F48
    ctx->pc = 0x239D48u;
    SET_GPR_U32(ctx, 31, 0x239D50u);
    ctx->pc = 0x239D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D48u;
    // 0x239d4c: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239F48u, 0x239D48u, 0x239D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D50u;
label_239d50:
    // 0x239d50: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x239d50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x239d54: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x239d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x239d58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x239d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_239d5c:
    // 0x239d5c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x239D5Cu;
    SET_GPR_U32(ctx, 31, 0x239D64u);
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x239D5Cu, 0x239D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D64u;
label_239d64:
    // 0x239d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d68: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x239D68u;
    {
        const bool branch_taken_0x239d68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x239d68) {
            ctx->pc = 0x239D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_239d48;
        }
    }
    ctx->pc = 0x239D70u;
    // 0x239d70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x239D70u;
    {
        const bool branch_taken_0x239d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D70u;
        // 0x239d74: 0x3b28821  addu        $s1, $sp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d70) {
            ctx->pc = 0x239D84u;
            goto label_239d84;
        }
    }
    ctx->pc = 0x239D78u;
label_239d78:
    // 0x239d78: 0xc08e7d2  jal         func_239F48
    ctx->pc = 0x239D78u;
    SET_GPR_U32(ctx, 31, 0x239D80u);
    ctx->pc = 0x239D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D78u;
    // 0x239d7c: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239F48u, 0x239D78u, 0x239D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D80u;
label_239d80:
    // 0x239d80: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x239d80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_239d84:
    // 0x239d84: 0x240500ae  addiu       $a1, $zero, 0xAE
    ctx->pc = 0x239d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x239d88: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x239D88u;
    SET_GPR_U32(ctx, 31, 0x239D90u);
    ctx->pc = 0x239D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D88u;
    // 0x239d8c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x239D88u, 0x239D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D90u;
label_239d90:
    // 0x239d90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d94: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x239D94u;
    {
        const bool branch_taken_0x239d94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x239d94) {
            ctx->pc = 0x239D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_239d78;
        }
    }
    ctx->pc = 0x239D9Cu;
    // 0x239d9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x239D9Cu;
    {
        const bool branch_taken_0x239d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D9Cu;
        // 0x239da0: 0x3b28821  addu        $s1, $sp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d9c) {
            ctx->pc = 0x239DB4u;
            goto label_239db4;
        }
    }
    ctx->pc = 0x239DA4u;
    // 0x239da4: 0x0  nop
    ctx->pc = 0x239da4u;
    // NOP
label_239da8:
    // 0x239da8: 0xc08e7d2  jal         func_239F48
    ctx->pc = 0x239DA8u;
    SET_GPR_U32(ctx, 31, 0x239DB0u);
    ctx->pc = 0x239DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239DA8u;
    // 0x239dac: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239F48u, 0x239DA8u, 0x239DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239DB0u;
label_239db0:
    // 0x239db0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x239db0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_239db4:
    // 0x239db4: 0x240500a9  addiu       $a1, $zero, 0xA9
    ctx->pc = 0x239db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x239db8: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x239DB8u;
    SET_GPR_U32(ctx, 31, 0x239DC0u);
    ctx->pc = 0x239DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239DB8u;
    // 0x239dbc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x239DB8u, 0x239DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239DC0u;
label_239dc0:
    // 0x239dc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239dc4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x239DC4u;
    {
        const bool branch_taken_0x239dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x239dc4) {
            ctx->pc = 0x239DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_239da8;
        }
    }
    ctx->pc = 0x239DCCu;
    // 0x239dcc: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x239DCCu;
    {
        const bool branch_taken_0x239dcc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x239DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DCCu;
        // 0x239dd0: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239dcc) {
            ctx->pc = 0x239DE0u;
            goto label_239de0;
        }
    }
    ctx->pc = 0x239DD4u;
    // 0x239dd4: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x239dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x239dd8: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x239DD8u;
    {
        const bool branch_taken_0x239dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DD8u;
        // 0x239ddc: 0x8f88de2c  lw          $t0, -0x21D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958636)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239dd8) {
            ctx->pc = 0x239CF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_239cf8;
        }
    }
    ctx->pc = 0x239DE0u;
label_239de0:
    // 0x239de0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x239DE0u;
    {
        const bool branch_taken_0x239de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x239DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DE0u;
        // 0x239de4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239de0) {
            ctx->pc = 0x239E20u;
            goto label_239e20;
        }
    }
    ctx->pc = 0x239DE8u;
    // 0x239de8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x239DE8u;
    {
        const bool branch_taken_0x239de8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x239DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DE8u;
        // 0x239dec: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239de8) {
            ctx->pc = 0x239E20u;
            goto label_239e20;
        }
    }
    ctx->pc = 0x239DF0u;
    // 0x239df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239df4: 0x26304958  addiu       $s0, $s1, 0x4958
    ctx->pc = 0x239df4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 18776));
    // 0x239df8: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x239df8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x239dfc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x239DFCu;
    SET_GPR_U32(ctx, 31, 0x239E04u);
    ctx->pc = 0x239E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239DFCu;
    // 0x239e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x239DFCu, 0x239E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239E04u;
label_239e04:
    // 0x239e04: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x239e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x239e08: 0xae204958  sw          $zero, 0x4958($s1)
    ctx->pc = 0x239e08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 18776), GPR_U32(ctx, 0));
    // 0x239e0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x239e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x239e10: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x239e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x239e14: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x239e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x239e18: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x239e18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x239e1c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x239e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_239e20:
    // 0x239e20: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x239e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x239e24: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x239e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x239e28: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x239e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x239e2c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x239e2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239e30: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x239e30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x239e34: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x239e34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x239e38: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x239e38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x239e3c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x239e3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239e40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x239e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239e44: 0x3e00008  jr          $ra
    ctx->pc = 0x239E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E44u;
        // 0x239e48: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239E4Cu;
    // 0x239e4c: 0x0  nop
    ctx->pc = 0x239e4cu;
    // NOP
}
