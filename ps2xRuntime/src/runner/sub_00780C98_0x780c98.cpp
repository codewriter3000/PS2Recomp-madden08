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

// Function: sub_00780C98
// Address: 0x780c98 - 0x780e00
void sub_00780C98_0x780c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00780C98_0x780c98");
#endif

    switch (ctx->pc) {
        case 0x780ce4u: goto label_780ce4;
        case 0x780cf4u: goto label_780cf4;
        case 0x780d04u: goto label_780d04;
        case 0x780d18u: goto label_780d18;
        case 0x780d2cu: goto label_780d2c;
        case 0x780d48u: goto label_780d48;
        case 0x780d60u: goto label_780d60;
        case 0x780d90u: goto label_780d90;
        case 0x780da8u: goto label_780da8;
        case 0x780dc0u: goto label_780dc0;
        case 0x780dccu: goto label_780dcc;
        default: break;
    }

    ctx->pc = 0x780c98u;

    // 0x780c98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x780c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x780c9c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x780c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x780ca0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x780ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x780ca4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x780ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780ca8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x780ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x780cac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x780cacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780cb0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x780cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x780cb4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x780cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x780cb8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x780cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x780cbc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x780cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x780cc0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x780cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x780cc4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x780cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x780cc8: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x780CC8u;
    {
        const bool branch_taken_0x780cc8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x780CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780CC8u;
        // 0x780ccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780cc8) {
            ctx->pc = 0x780DCCu;
            goto label_780dcc;
        }
    }
    ctx->pc = 0x780CD0u;
    // 0x780cd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x780cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780cd4: 0x8e760004  lw          $s6, 0x4($s3)
    ctx->pc = 0x780cd4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x780cd8: 0x8e750000  lw          $s5, 0x0($s3)
    ctx->pc = 0x780cd8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x780cdc: 0xc167130  jal         func_59C4C0
    ctx->pc = 0x780CDCu;
    SET_GPR_U32(ctx, 31, 0x780CE4u);
    ctx->pc = 0x780CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780CDCu;
    // 0x780ce0: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C4C0u, 0x780CDCu, 0x780CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780CE4u;
label_780ce4:
    // 0x780ce4: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x780ce4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780ce8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x780ce8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780cec: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x780CECu;
    SET_GPR_U32(ctx, 31, 0x780CF4u);
    ctx->pc = 0x780CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780CECu;
    // 0x780cf0: 0x26048548  addiu       $a0, $s0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x780CECu, 0x780CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780CF4u;
label_780cf4:
    // 0x780cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x780cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780cf8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x780cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780cfc: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x780CFCu;
    SET_GPR_U32(ctx, 31, 0x780D04u);
    ctx->pc = 0x780D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780CFCu;
    // 0x780d00: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x780CFCu, 0x780D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780D04u;
label_780d04:
    // 0x780d04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x780d04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d08: 0x52400031  beql        $s2, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x780D08u;
    {
        const bool branch_taken_0x780d08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x780d08) {
            ctx->pc = 0x780D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780D08u;
            // 0x780d0c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780DD0u;
            goto label_780dd0;
        }
    }
    ctx->pc = 0x780D10u;
    // 0x780d10: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x780D10u;
    SET_GPR_U32(ctx, 31, 0x780D18u);
    ctx->pc = 0x780D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780D10u;
    // 0x780d14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x780D10u, 0x780D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780D18u;
label_780d18:
    // 0x780d18: 0x2e82045c  sltiu       $v0, $s4, 0x45C
    ctx->pc = 0x780d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1116) ? 1 : 0);
    // 0x780d1c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x780D1Cu;
    {
        const bool branch_taken_0x780d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x780d1c) {
            ctx->pc = 0x780D48u;
            goto label_780d48;
        }
    }
    ctx->pc = 0x780D24u;
    // 0x780d24: 0xc1b136a  jal         func_6C4DA8
    ctx->pc = 0x780D24u;
    SET_GPR_U32(ctx, 31, 0x780D2Cu);
    ctx->pc = 0x780D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780D24u;
    // 0x780d28: 0x2684fbf7  addiu       $a0, $s4, -0x409 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966263));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DA8u, 0x780D24u, 0x780D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780D2Cu;
label_780d2c:
    // 0x780d2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x780D2Cu;
    {
        const bool branch_taken_0x780d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780D2Cu;
        // 0x780d30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780d2c) {
            ctx->pc = 0x780D48u;
            goto label_780d48;
        }
    }
    ctx->pc = 0x780D34u;
    // 0x780d34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x780d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x780d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x780d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d40: 0xc1e024e  jal         func_780938
    ctx->pc = 0x780D40u;
    SET_GPR_U32(ctx, 31, 0x780D48u);
    ctx->pc = 0x780D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780D40u;
    // 0x780d44: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780938u, 0x780D40u, 0x780D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780D48u;
label_780d48:
    // 0x780d48: 0x12a0001b  beqz        $s5, . + 4 + (0x1B << 2)
    ctx->pc = 0x780D48u;
    {
        const bool branch_taken_0x780d48 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x780D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780D48u;
        // 0x780d4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780d48) {
            ctx->pc = 0x780DB8u;
            goto label_780db8;
        }
    }
    ctx->pc = 0x780D50u;
    // 0x780d50: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x780d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d54: 0x3c174000  lui         $s7, 0x4000
    ctx->pc = 0x780d54u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16384 << 16));
    // 0x780d58: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x780d58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x780d5c: 0x0  nop
    ctx->pc = 0x780d5cu;
    // NOP
label_780d60:
    // 0x780d60: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x780d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x780d64: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x780d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x780d68: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x780D68u;
    {
        const bool branch_taken_0x780d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x780d68) {
            ctx->pc = 0x780D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780D68u;
            // 0x780d6c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780DACu;
            goto label_780dac;
        }
    }
    ctx->pc = 0x780D70u;
    // 0x780d70: 0x96220012  lhu         $v0, 0x12($s1)
    ctx->pc = 0x780d70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x780d74: 0x5456000d  bnel        $v0, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x780D74u;
    {
        const bool branch_taken_0x780d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x780d74) {
            ctx->pc = 0x780D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780D74u;
            // 0x780d78: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780DACu;
            goto label_780dac;
        }
    }
    ctx->pc = 0x780D7Cu;
    // 0x780d7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x780d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x780d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x780d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d88: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x780D88u;
    SET_GPR_U32(ctx, 31, 0x780D90u);
    ctx->pc = 0x780D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780D88u;
    // 0x780d8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x780D88u, 0x780D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780D90u;
label_780d90:
    // 0x780d90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x780d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x780d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x780d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780d9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x780d9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780da0: 0xc205c58  jal         func_817160
    ctx->pc = 0x780DA0u;
    SET_GPR_U32(ctx, 31, 0x780DA8u);
    ctx->pc = 0x780DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780DA0u;
    // 0x780da4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x780DA0u, 0x780DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780DA8u;
label_780da8:
    // 0x780da8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x780da8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_780dac:
    // 0x780dac: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x780dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x780db0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x780DB0u;
    {
        const bool branch_taken_0x780db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x780DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780DB0u;
        // 0x780db4: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780db0) {
            ctx->pc = 0x780D60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780d60;
        }
    }
    ctx->pc = 0x780DB8u;
label_780db8:
    // 0x780db8: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x780DB8u;
    SET_GPR_U32(ctx, 31, 0x780DC0u);
    ctx->pc = 0x780DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780DB8u;
    // 0x780dbc: 0x27c48548  addiu       $a0, $fp, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x780DB8u, 0x780DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780DC0u;
label_780dc0:
    // 0x780dc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x780dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780dc4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x780DC4u;
    SET_GPR_U32(ctx, 31, 0x780DCCu);
    ctx->pc = 0x780DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780DC4u;
    // 0x780dc8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x780DC4u, 0x780DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780DCCu;
label_780dcc:
    // 0x780dcc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x780dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_780dd0:
    // 0x780dd0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x780dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x780dd4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x780dd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x780dd8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x780dd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x780ddc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x780ddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x780de0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x780de0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x780de4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x780de4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x780de8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x780de8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x780dec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x780decu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x780df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x780df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x780df4: 0x3e00008  jr          $ra
    ctx->pc = 0x780DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780DF4u;
        // 0x780df8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780DFCu;
    // 0x780dfc: 0x0  nop
    ctx->pc = 0x780dfcu;
    // NOP
}
