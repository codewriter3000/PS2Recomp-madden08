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

// Function: sub_00641CD0
// Address: 0x641cd0 - 0x641e98
void sub_00641CD0_0x641cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00641CD0_0x641cd0");
#endif

    switch (ctx->pc) {
        case 0x641d58u: goto label_641d58;
        case 0x641da0u: goto label_641da0;
        case 0x641e00u: goto label_641e00;
        case 0x641e48u: goto label_641e48;
        default: break;
    }

    ctx->pc = 0x641cd0u;

    // 0x641cd0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x641cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x641cd4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x641cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x641cd8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x641cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x641cdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x641cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x641ce0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x641ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x641ce4: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x641ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x641ce8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x641ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x641cec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x641cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x641cf0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x641cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x641cf4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x641cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641cf8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x641cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x641cfc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x641cfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d00: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x641d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x641d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d08: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x641d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x641d0c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x641d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x641d10: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x641d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x641d14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x641d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x641d18: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x641d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x641d1c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x641d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x641d20: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x641d20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x641d24: 0x90c67a11  lbu         $a2, 0x7A11($a2)
    ctx->pc = 0x641d24u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x907A11u));
    // 0x641d28: 0x10c00023  beqz        $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x641D28u;
    {
        const bool branch_taken_0x641d28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x641D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641D28u;
        // 0x641d2c: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641d28) {
            ctx->pc = 0x641DB8u;
            goto label_641db8;
        }
    }
    ctx->pc = 0x641D30u;
    // 0x641d30: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x641d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x641d34: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x641d34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x641d38: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x641d38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d3c: 0x24539df8  addiu       $s3, $v0, -0x6208
    ctx->pc = 0x641d3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942200));
    // 0x641d40: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x641d40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x641d44: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x641d44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
    // 0x641d48: 0x241e0006  addiu       $fp, $zero, 0x6
    ctx->pc = 0x641d48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x641d4c: 0x3c174449  lui         $s7, 0x4449
    ctx->pc = 0x641d4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17481 << 16));
    // 0x641d50: 0x36f74750  ori         $s7, $s7, 0x4750
    ctx->pc = 0x641d50u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)18256);
    // 0x641d54: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x641d54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_641d58:
    // 0x641d58: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x641d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x641d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d60: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x641d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x641d64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x641d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d68: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x641d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x641d6c: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x641d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x641d70: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x641d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x641d74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x641d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d78: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x641d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x641d7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x641d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x641d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x641d84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x641d84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641d88: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x641d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x641d8c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x641d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x641d90: 0xafb40038  sw          $s4, 0x38($sp)
    ctx->pc = 0x641d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 20));
    // 0x641d94: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x641d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x641d98: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x641D98u;
    SET_GPR_U32(ctx, 31, 0x641DA0u);
    ctx->pc = 0x641D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641D98u;
    // 0x641d9c: 0xafb60004  sw          $s6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x641D98u, 0x641DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641DA0u;
label_641da0:
    // 0x641da0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x641da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641da4: 0x1480002e  bnez        $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x641DA4u;
    {
        const bool branch_taken_0x641da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x641DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641DA4u;
        // 0x641da8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641da4) {
            ctx->pc = 0x641E60u;
            goto label_641e60;
        }
    }
    ctx->pc = 0x641DACu;
    // 0x641dac: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x641dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x641db0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x641DB0u;
    {
        const bool branch_taken_0x641db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x641DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641DB0u;
        // 0x641db4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641db0) {
            ctx->pc = 0x641D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_641d58;
        }
    }
    ctx->pc = 0x641DB8u;
label_641db8:
    // 0x641db8: 0x1480002a  bnez        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x641DB8u;
    {
        const bool branch_taken_0x641db8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x641DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641DB8u;
        // 0x641dbc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641db8) {
            ctx->pc = 0x641E64u;
            goto label_641e64;
        }
    }
    ctx->pc = 0x641DC0u;
    // 0x641dc0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x641dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x641dc4: 0x90637a12  lbu         $v1, 0x7A12($v1)
    ctx->pc = 0x641dc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907A12u));
    // 0x641dc8: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x641dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x641dcc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x641DCCu;
    {
        const bool branch_taken_0x641dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x641DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641DCCu;
        // 0x641dd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641dcc) {
            ctx->pc = 0x641E64u;
            goto label_641e64;
        }
    }
    ctx->pc = 0x641DD4u;
    // 0x641dd4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x641dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x641dd8: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x641dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x641ddc: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x641ddcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641de0: 0x24539e10  addiu       $s3, $v0, -0x61F0
    ctx->pc = 0x641de0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942224));
    // 0x641de4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x641de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x641de8: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x641de8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
    // 0x641dec: 0x241e0006  addiu       $fp, $zero, 0x6
    ctx->pc = 0x641decu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x641df0: 0x3c174449  lui         $s7, 0x4449
    ctx->pc = 0x641df0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17481 << 16));
    // 0x641df4: 0x36f74750  ori         $s7, $s7, 0x4750
    ctx->pc = 0x641df4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)18256);
    // 0x641df8: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x641df8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x641dfc: 0x0  nop
    ctx->pc = 0x641dfcu;
    // NOP
label_641e00:
    // 0x641e00: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x641e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x641e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641e08: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x641e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x641e0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x641e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641e10: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x641e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x641e14: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x641e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x641e18: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x641e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x641e1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x641e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641e20: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x641e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x641e24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x641e24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641e28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x641e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x641e2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x641e2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641e30: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x641e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x641e34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x641e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x641e38: 0xafb40038  sw          $s4, 0x38($sp)
    ctx->pc = 0x641e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 20));
    // 0x641e3c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x641e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x641e40: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x641E40u;
    SET_GPR_U32(ctx, 31, 0x641E48u);
    ctx->pc = 0x641E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641E40u;
    // 0x641e44: 0xafb60004  sw          $s6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x641E40u, 0x641E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641E48u;
label_641e48:
    // 0x641e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x641e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641e4c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x641E4Cu;
    {
        const bool branch_taken_0x641e4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x641E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641E4Cu;
        // 0x641e50: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641e4c) {
            ctx->pc = 0x641E60u;
            goto label_641e60;
        }
    }
    ctx->pc = 0x641E54u;
    // 0x641e54: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x641e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x641e58: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x641E58u;
    {
        const bool branch_taken_0x641e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x641E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641E58u;
        // 0x641e5c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641e58) {
            ctx->pc = 0x641E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_641e00;
        }
    }
    ctx->pc = 0x641E60u;
label_641e60:
    // 0x641e60: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x641e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_641e64:
    // 0x641e64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x641e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641e68: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x641e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x641e6c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x641e6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x641e70: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x641e70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x641e74: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x641e74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x641e78: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x641e78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x641e7c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x641e7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x641e80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x641e80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x641e84: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x641e84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x641e88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x641e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x641e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x641E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641E8Cu;
        // 0x641e90: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641E94u;
    // 0x641e94: 0x0  nop
    ctx->pc = 0x641e94u;
    // NOP
}
