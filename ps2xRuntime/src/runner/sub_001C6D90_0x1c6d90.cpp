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

// Function: sub_001C6D90
// Address: 0x1c6d90 - 0x1c7180
void sub_001C6D90_0x1c6d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6D90_0x1c6d90");
#endif

    switch (ctx->pc) {
        case 0x1c6e00u: goto label_1c6e00;
        case 0x1c6e20u: goto label_1c6e20;
        case 0x1c6e40u: goto label_1c6e40;
        case 0x1c6e64u: goto label_1c6e64;
        case 0x1c6ec0u: goto label_1c6ec0;
        case 0x1c6f00u: goto label_1c6f00;
        case 0x1c6f90u: goto label_1c6f90;
        case 0x1c6fccu: goto label_1c6fcc;
        case 0x1c6ff8u: goto label_1c6ff8;
        case 0x1c7020u: goto label_1c7020;
        case 0x1c7060u: goto label_1c7060;
        case 0x1c712cu: goto label_1c712c;
        default: break;
    }

    ctx->pc = 0x1c6d90u;

    // 0x1c6d90: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1c6d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1c6d94: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c6d98: 0xafa50100  sw          $a1, 0x100($sp)
    ctx->pc = 0x1c6d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 5));
    // 0x1c6d9c: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x1c6d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x1c6da0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1c6da0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1c6da4: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x1c6da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x1c6da8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c6da8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6dac: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x1c6dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x1c6db0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1c6db0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6db4: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x1c6db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x1c6db8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1c6db8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6dbc: 0xafab0104  sw          $t3, 0x104($sp)
    ctx->pc = 0x1c6dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 11));
    // 0x1c6dc0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c6dc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6dc4: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x1c6dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x1c6dc8: 0x24a57c70  addiu       $a1, $a1, 0x7C70
    ctx->pc = 0x1c6dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31856));
    // 0x1c6dcc: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x1c6dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
    // 0x1c6dd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6dd4: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x1c6dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
    // 0x1c6dd8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1c6dd8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ddc: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x1c6ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x1c6de0: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x1c6de0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6de4: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x1c6de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x1c6de8: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x1c6de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1c6dec: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x1c6decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x1c6df0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1c6df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6df4: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x1c6df4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x1c6df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6DF8u;
    SET_GPR_U32(ctx, 31, 0x1C6E00u);
    ctx->pc = 0x1C6DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6DF8u;
    // 0x1c6dfc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6DF8u, 0x1C6E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E00u;
label_1c6e00:
    // 0x1c6e00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e04: 0x162000c4  bnez        $s1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1C6E04u;
    {
        const bool branch_taken_0x1c6e04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E04u;
        // 0x1c6e08: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6e04) {
            ctx->pc = 0x1C7118u;
            goto label_1c7118;
        }
    }
    ctx->pc = 0x1C6E0Cu;
    // 0x1c6e0c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c6e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c6e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e14: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1c6e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    // 0x1c6e18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6E18u;
    SET_GPR_U32(ctx, 31, 0x1C6E20u);
    ctx->pc = 0x1C6E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6E18u;
    // 0x1c6e1c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6E18u, 0x1C6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E20u;
label_1c6e20:
    // 0x1c6e20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e24: 0x162000bc  bnez        $s1, . + 4 + (0xBC << 2)
    ctx->pc = 0x1C6E24u;
    {
        const bool branch_taken_0x1c6e24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E24u;
        // 0x1c6e28: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6e24) {
            ctx->pc = 0x1C7118u;
            goto label_1c7118;
        }
    }
    ctx->pc = 0x1C6E2Cu;
    // 0x1c6e2c: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x1c6e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c6e30: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x1c6e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1c6e34: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c6e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c6e38: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1C6E38u;
    SET_GPR_U32(ctx, 31, 0x1C6E40u);
    ctx->pc = 0x1C6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6E38u;
    // 0x1c6e3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1C6E38u, 0x1C6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E40u;
label_1c6e40:
    // 0x1c6e40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6e40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e44: 0x162000b4  bnez        $s1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1C6E44u;
    {
        const bool branch_taken_0x1c6e44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E44u;
        // 0x1c6e48: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6e44) {
            ctx->pc = 0x1C7118u;
            goto label_1c7118;
        }
    }
    ctx->pc = 0x1C6E4Cu;
    // 0x1c6e4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c6e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c6e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1c6e54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c6e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e5c: 0xc071190  jal         func_1C4640
    ctx->pc = 0x1C6E5Cu;
    SET_GPR_U32(ctx, 31, 0x1C6E64u);
    ctx->pc = 0x1C6E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6E5Cu;
    // 0x1c6e60: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4640u, 0x1C6E5Cu, 0x1C6E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E64u;
label_1c6e64:
    // 0x1c6e64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e68: 0x162000ab  bnez        $s1, . + 4 + (0xAB << 2)
    ctx->pc = 0x1C6E68u;
    {
        const bool branch_taken_0x1c6e68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E68u;
        // 0x1c6e6c: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6e68) {
            ctx->pc = 0x1C7118u;
            goto label_1c7118;
        }
    }
    ctx->pc = 0x1C6E70u;
    // 0x1c6e70: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x1c6e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1c6e74: 0x24623a90  addiu       $v0, $v1, 0x3A90
    ctx->pc = 0x1c6e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14992));
    // 0x1c6e78: 0x27a500cc  addiu       $a1, $sp, 0xCC
    ctx->pc = 0x1c6e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1c6e7c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x1c6e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c6e80: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x1c6e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c6e84: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1c6e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6e88: 0xafa40108  sw          $a0, 0x108($sp)
    ctx->pc = 0x1c6e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 4));
    // 0x1c6e8c: 0xafa5010c  sw          $a1, 0x10C($sp)
    ctx->pc = 0x1c6e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 5));
    // 0x1c6e90: 0x27a400d8  addiu       $a0, $sp, 0xD8
    ctx->pc = 0x1c6e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c6e94: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x1c6e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x1c6e98: 0x27a500dc  addiu       $a1, $sp, 0xDC
    ctx->pc = 0x1c6e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c6e9c: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x1c6e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x1c6ea0: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x1c6ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c6ea4: 0x27a300e4  addiu       $v1, $sp, 0xE4
    ctx->pc = 0x1c6ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1c6ea8: 0xafa40118  sw          $a0, 0x118($sp)
    ctx->pc = 0x1c6ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 4));
    // 0x1c6eac: 0xafa5011c  sw          $a1, 0x11C($sp)
    ctx->pc = 0x1c6eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 5));
    // 0x1c6eb0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1c6eb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6eb4: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1c6eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1c6eb8: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x1c6eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
    // 0x1c6ebc: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x1c6ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_1c6ec0:
    // 0x1c6ec0: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1c6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1c6ec4: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x1c6ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c6ec8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1c6ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1c6ecc: 0x244528c0  addiu       $a1, $v0, 0x28C0
    ctx->pc = 0x1c6eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 10432));
    // 0x1c6ed0: 0x8fa30124  lw          $v1, 0x124($sp)
    ctx->pc = 0x1c6ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1c6ed4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1c6ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1c6ed8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1c6ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1c6edc: 0x8fa70108  lw          $a3, 0x108($sp)
    ctx->pc = 0x1c6edcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1c6ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ee4: 0x8fa8010c  lw          $t0, 0x10C($sp)
    ctx->pc = 0x1c6ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1c6ee8: 0x24463a90  addiu       $a2, $v0, 0x3A90
    ctx->pc = 0x1c6ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 14992));
    // 0x1c6eec: 0x8fa90110  lw          $t1, 0x110($sp)
    ctx->pc = 0x1c6eecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c6ef0: 0x8faa0114  lw          $t2, 0x114($sp)
    ctx->pc = 0x1c6ef0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1c6ef4: 0x8fab0118  lw          $t3, 0x118($sp)
    ctx->pc = 0x1c6ef4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1c6ef8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6EF8u;
    SET_GPR_U32(ctx, 31, 0x1C6F00u);
    ctx->pc = 0x1C6EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6EF8u;
    // 0x1c6efc: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6EF8u, 0x1C6F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F00u;
label_1c6f00:
    // 0x1c6f00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f04: 0x16200078  bnez        $s1, . + 4 + (0x78 << 2)
    ctx->pc = 0x1C6F04u;
    {
        const bool branch_taken_0x1c6f04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6f04) {
            ctx->pc = 0x1C70E8u;
            goto label_1c70e8;
        }
    }
    ctx->pc = 0x1C6F0Cu;
    // 0x1c6f0c: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6F0Cu;
    {
        const bool branch_taken_0x1c6f0c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F0Cu;
        // 0x1c6f10: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f0c) {
            ctx->pc = 0x1C6F34u;
            goto label_1c6f34;
        }
    }
    ctx->pc = 0x1C6F14u;
    // 0x1c6f14: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x1c6f14u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1c6f18: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x1c6f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x1c6f1c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1c6f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1c6f20: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1c6f20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c6f24: 0x561004  sllv        $v0, $s6, $v0
    ctx->pc = 0x1c6f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 2) & 0x1F));
    // 0x1c6f28: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c6f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c6f2c: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1C6F2Cu;
    {
        const bool branch_taken_0x1c6f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6f2c) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C6F34u;
label_1c6f34:
    // 0x1c6f34: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6F34u;
    {
        const bool branch_taken_0x1c6f34 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F34u;
        // 0x1c6f38: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f34) {
            ctx->pc = 0x1C6F58u;
            goto label_1c6f58;
        }
    }
    ctx->pc = 0x1C6F3Cu;
    // 0x1c6f3c: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x1c6f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c6f40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c6f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c6f44: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1c6f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1c6f48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c6f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c6f4c: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x1c6f4cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c6f50: 0x14800063  bnez        $a0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1C6F50u;
    {
        const bool branch_taken_0x1c6f50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6f50) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C6F58u;
label_1c6f58:
    // 0x1c6f58: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1c6f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c6f5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6F5Cu;
    {
        const bool branch_taken_0x1c6f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F5Cu;
        // 0x1c6f60: 0x8fa200e4  lw          $v0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f5c) {
            ctx->pc = 0x1C6F70u;
            goto label_1c6f70;
        }
    }
    ctx->pc = 0x1C6F64u;
    // 0x1c6f64: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1c6f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c6f68: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1C6F68u;
    {
        const bool branch_taken_0x1c6f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6f68) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C6F70u;
label_1c6f70:
    // 0x1c6f70: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C6F70u;
    {
        const bool branch_taken_0x1c6f70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F70u;
        // 0x1c6f74: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f70) {
            ctx->pc = 0x1C6FB8u;
            goto label_1c6fb8;
        }
    }
    ctx->pc = 0x1C6F78u;
    // 0x1c6f78: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1c6f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c6f7c: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1c6f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c6f80: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C6F80u;
    {
        const bool branch_taken_0x1c6f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1C6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F80u;
        // 0x1c6f84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f80) {
            ctx->pc = 0x1C6FB8u;
            goto label_1c6fb8;
        }
    }
    ctx->pc = 0x1C6F88u;
    // 0x1c6f88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6F88u;
    {
        const bool branch_taken_0x1c6f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F88u;
        // 0x1c6f8c: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f88) {
            ctx->pc = 0x1C6FACu;
            goto label_1c6fac;
        }
    }
    ctx->pc = 0x1C6F90u;
label_1c6f90:
    // 0x1c6f90: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x1c6f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c6f94: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c6f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c6f98: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1c6f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c6f9c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1c6f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1c6fa0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c6fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c6fa4: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6FA4u;
    {
        const bool branch_taken_0x1c6fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1C6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6FA4u;
        // 0x1c6fa8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6fa4) {
            ctx->pc = 0x1C6FBCu;
            goto label_1c6fbc;
        }
    }
    ctx->pc = 0x1C6FACu;
label_1c6fac:
    // 0x1c6fac: 0x5444fff8  bnel        $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C6FACu;
    {
        const bool branch_taken_0x1c6fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c6fac) {
            ctx->pc = 0x1C6FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6FACu;
            // 0x1c6fb0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c6f90;
        }
    }
    ctx->pc = 0x1C6FB4u;
    // 0x1c6fb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c6fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6fb8:
    // 0x1c6fb8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1c6fb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c6fbc:
    // 0x1c6fbc: 0x16120048  bne         $s0, $s2, . + 4 + (0x48 << 2)
    ctx->pc = 0x1C6FBCu;
    {
        const bool branch_taken_0x1c6fbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x1c6fbc) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C6FC4u;
    // 0x1c6fc4: 0xc199292  jal         func_664A48
    ctx->pc = 0x1C6FC4u;
    SET_GPR_U32(ctx, 31, 0x1C6FCCu);
    ctx->pc = 0x1C6FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6FC4u;
    // 0x1c6fc8: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x1C6FC4u, 0x1C6FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FCCu;
label_1c6fcc:
    // 0x1c6fcc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x1c6fccu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1c6fd0: 0x16120043  bne         $s0, $s2, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C6FD0u;
    {
        const bool branch_taken_0x1c6fd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6FD0u;
        // 0x1c6fd4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6fd0) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C6FD8u;
    // 0x1c6fd8: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1c6fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1c6fdc: 0x8fa900c8  lw          $t1, 0xC8($sp)
    ctx->pc = 0x1c6fdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1c6fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6fe4: 0x24452060  addiu       $a1, $v0, 0x2060
    ctx->pc = 0x1c6fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8288));
    // 0x1c6fe8: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x1c6fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c6fec: 0x27a700ec  addiu       $a3, $sp, 0xEC
    ctx->pc = 0x1c6fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1c6ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6FF0u;
    SET_GPR_U32(ctx, 31, 0x1C6FF8u);
    ctx->pc = 0x1C6FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6FF0u;
    // 0x1c6ff4: 0x27a800f0  addiu       $t0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6FF0u, 0x1C6FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FF8u;
label_1c6ff8:
    // 0x1c6ff8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6ff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ffc: 0x11800b  movn        $s0, $zero, $s1
    ctx->pc = 0x1c6ffcu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1c7000: 0x16130037  bne         $s0, $s3, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C7000u;
    {
        const bool branch_taken_0x1c7000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x1C7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7000u;
        // 0x1c7004: 0x93a200c0  lbu         $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7000) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C7008u;
    // 0x1c7008: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C7008u;
    {
        const bool branch_taken_0x1c7008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7008u;
        // 0x1c700c: 0x8fa400f0  lw          $a0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7008) {
            ctx->pc = 0x1C7038u;
            goto label_1c7038;
        }
    }
    ctx->pc = 0x1C7010u;
    // 0x1c7010: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x1c7010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c7014: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x1c7014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c7018: 0xc08508c  jal         func_214230
    ctx->pc = 0x1C7018u;
    SET_GPR_U32(ctx, 31, 0x1C7020u);
    ctx->pc = 0x1C701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7018u;
    // 0x1c701c: 0x27a700f8  addiu       $a3, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214230u, 0x1C7018u, 0x1C7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7020u;
label_1c7020:
    // 0x1c7020: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x1c7020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1c7024: 0x16a20004  bne         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7024u;
    {
        const bool branch_taken_0x1c7024 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7024u;
        // 0x1c7028: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7024) {
            ctx->pc = 0x1C7038u;
            goto label_1c7038;
        }
    }
    ctx->pc = 0x1C702Cu;
    // 0x1c702c: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1c702cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c7030: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c7030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c7034: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1c7034u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c7038:
    // 0x1c7038: 0x16160029  bne         $s0, $s6, . + 4 + (0x29 << 2)
    ctx->pc = 0x1C7038u;
    {
        const bool branch_taken_0x1c7038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x1C703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7038u;
        // 0x1c703c: 0x93a200c0  lbu         $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7038) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C7040u;
    // 0x1c7040: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C7040u;
    {
        const bool branch_taken_0x1c7040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7040u;
        // 0x1c7044: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7040) {
            ctx->pc = 0x1C7078u;
            goto label_1c7078;
        }
    }
    ctx->pc = 0x1C7048u;
    // 0x1c7048: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c7048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c704c: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x1c704cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c7050: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x1c7050u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c7054: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x1c7054u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1c7058: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x1C7058u;
    SET_GPR_U32(ctx, 31, 0x1C7060u);
    ctx->pc = 0x1C705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7058u;
    // 0x1c705c: 0x8fa800e0  lw          $t0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x1C7058u, 0x1C7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7060u;
label_1c7060:
    // 0x1c7060: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c7060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7064: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7064u;
    {
        const bool branch_taken_0x1c7064 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7064u;
        // 0x1c7068: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7064) {
            ctx->pc = 0x1C7078u;
            goto label_1c7078;
        }
    }
    ctx->pc = 0x1C706Cu;
    // 0x1c706c: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x1c706cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c7070: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c7070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c7074: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1c7074u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c7078:
    // 0x1c7078: 0x16160019  bne         $s0, $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C7078u;
    {
        const bool branch_taken_0x1c7078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x1C707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7078u;
        // 0x1c707c: 0x8fa200c8  lw          $v0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7078) {
            ctx->pc = 0x1C70E0u;
            goto label_1c70e0;
        }
    }
    ctx->pc = 0x1C7080u;
    // 0x1c7080: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x1c7080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1c7084: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c7084u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c7088: 0x8fa401d0  lw          $a0, 0x1D0($sp)
    ctx->pc = 0x1c7088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1c708c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C708Cu;
    {
        const bool branch_taken_0x1c708c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C708Cu;
        // 0x1c7090: 0x8fa200cc  lw          $v0, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c708c) {
            ctx->pc = 0x1C7098u;
            goto label_1c7098;
        }
    }
    ctx->pc = 0x1C7094u;
    // 0x1c7094: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c7094u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c7098:
    // 0x1c7098: 0x8fa501d8  lw          $a1, 0x1D8($sp)
    ctx->pc = 0x1c7098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x1c709c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C709Cu;
    {
        const bool branch_taken_0x1c709c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C70A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C709Cu;
        // 0x1c70a0: 0x8fa200d8  lw          $v0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c709c) {
            ctx->pc = 0x1C70A8u;
            goto label_1c70a8;
        }
    }
    ctx->pc = 0x1C70A4u;
    // 0x1c70a4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c70a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c70a8:
    // 0x1c70a8: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c70a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c70ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C70ACu;
    {
        const bool branch_taken_0x1c70ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70ACu;
        // 0x1c70b0: 0x8fa200dc  lw          $v0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70ac) {
            ctx->pc = 0x1C70BCu;
            goto label_1c70bc;
        }
    }
    ctx->pc = 0x1C70B4u;
    // 0x1c70b4: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1c70b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c70b8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c70b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1c70bc:
    // 0x1c70bc: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c70bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c70c0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C70C0u;
    {
        const bool branch_taken_0x1c70c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70C0u;
        // 0x1c70c4: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70c0) {
            ctx->pc = 0x1C70CCu;
            goto label_1c70cc;
        }
    }
    ctx->pc = 0x1C70C8u;
    // 0x1c70c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c70c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c70cc:
    // 0x1c70cc: 0x8fa501f0  lw          $a1, 0x1F0($sp)
    ctx->pc = 0x1c70ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1c70d0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C70D0u;
    {
        const bool branch_taken_0x1c70d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70D0u;
        // 0x1c70d4: 0x8fa200e4  lw          $v0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70d0) {
            ctx->pc = 0x1C70E8u;
            goto label_1c70e8;
        }
    }
    ctx->pc = 0x1C70D8u;
    // 0x1c70d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C70D8u;
    {
        const bool branch_taken_0x1c70d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70D8u;
        // 0x1c70dc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70d8) {
            ctx->pc = 0x1C70E8u;
            goto label_1c70e8;
        }
    }
    ctx->pc = 0x1C70E0u;
label_1c70e0:
    // 0x1c70e0: 0x1220ff77  beqz        $s1, . + 4 + (-0x89 << 2)
    ctx->pc = 0x1C70E0u;
    {
        const bool branch_taken_0x1c70e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70E0u;
        // 0x1c70e4: 0x8fa50120  lw          $a1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70e0) {
            ctx->pc = 0x1C6EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c6ec0;
        }
    }
    ctx->pc = 0x1C70E8u;
label_1c70e8:
    // 0x1c70e8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C70E8u;
    {
        const bool branch_taken_0x1c70e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70E8u;
        // 0x1c70ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70e8) {
            ctx->pc = 0x1C710Cu;
            goto label_1c710c;
        }
    }
    ctx->pc = 0x1C70F0u;
    // 0x1c70f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c70f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c70f4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C70F4u;
    {
        const bool branch_taken_0x1c70f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70F4u;
        // 0x1c70f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70f4) {
            ctx->pc = 0x1C710Cu;
            goto label_1c710c;
        }
    }
    ctx->pc = 0x1C70FCu;
    // 0x1c70fc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C70FCu;
    {
        const bool branch_taken_0x1c70fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C70FCu;
        // 0x1c7100: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c70fc) {
            ctx->pc = 0x1C710Cu;
            goto label_1c710c;
        }
    }
    ctx->pc = 0x1C7104u;
    // 0x1c7104: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7104u;
    {
        const bool branch_taken_0x1c7104 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c7104) {
            ctx->pc = 0x1C7108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7104u;
            // 0x1c7108: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7114u;
            goto label_1c7114;
        }
    }
    ctx->pc = 0x1C710Cu;
label_1c710c:
    // 0x1c710c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c710cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7110: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x1c7110u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1c7114:
    // 0x1c7114: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1c7114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_1c7118:
    // 0x1c7118: 0x8c623a90  lw          $v0, 0x3A90($v1)
    ctx->pc = 0x1c7118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 14992)));
    // 0x1c711c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C711Cu;
    {
        const bool branch_taken_0x1c711c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C711Cu;
        // 0x1c7120: 0x24703a90  addiu       $s0, $v1, 0x3A90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c711c) {
            ctx->pc = 0x1C712Cu;
            goto label_1c712c;
        }
    }
    ctx->pc = 0x1C7124u;
    // 0x1c7124: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C7124u;
    SET_GPR_U32(ctx, 31, 0x1C712Cu);
    ctx->pc = 0x1C7128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7124u;
    // 0x1c7128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C7124u, 0x1C712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C712Cu;
label_1c712c:
    // 0x1c712c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1c712cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1c7130: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c7130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c7134: 0xac803a90  sw          $zero, 0x3A90($a0)
    ctx->pc = 0x1c7134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883A90u, _value); } while (0);
    // 0x1c7138: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c713c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1c713cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1c7140: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1c7140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1c7144: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c7144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7148: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1c7148u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c714c: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x1c714cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1c7150: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x1c7150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1c7154: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x1c7154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c7158: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x1c7158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c715c: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x1c715cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c7160: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x1c7160u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c7164: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x1c7164u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c7168: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x1c7168u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c716c: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x1c716cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c7170: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x1c7170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c7174: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7174u;
        // 0x1c7178: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C717Cu;
    // 0x1c717c: 0x0  nop
    ctx->pc = 0x1c717cu;
    // NOP
}
