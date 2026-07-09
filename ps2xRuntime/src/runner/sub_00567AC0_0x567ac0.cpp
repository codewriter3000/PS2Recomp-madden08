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

// Function: sub_00567AC0
// Address: 0x567ac0 - 0x567c10
void sub_00567AC0_0x567ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00567AC0_0x567ac0");
#endif

    switch (ctx->pc) {
        case 0x567b3cu: goto label_567b3c;
        case 0x567be8u: goto label_567be8;
        default: break;
    }

    ctx->pc = 0x567ac0u;

    // 0x567ac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x567ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x567ac4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x567ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x567ac8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x567ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x567acc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x567accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x567ad0: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x567ad0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x567ad4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x567ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x567ad8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x567ad8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x567adc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x567adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x567ae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x567ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567ae4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x567AE4u;
    {
        const bool branch_taken_0x567ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x567AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567AE4u;
        // 0x567ae8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567ae4) {
            ctx->pc = 0x567AF4u;
            goto label_567af4;
        }
    }
    ctx->pc = 0x567AECu;
    // 0x567aec: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x567aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x567af0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x567af0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_567af4:
    // 0x567af4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x567AF4u;
    {
        const bool branch_taken_0x567af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567AF4u;
        // 0x567af8: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567af4) {
            ctx->pc = 0x567B5Cu;
            goto label_567b5c;
        }
    }
    ctx->pc = 0x567AFCu;
    // 0x567afc: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b00: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x567b00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x567b04: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x567b04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567b08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x567b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567b0c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x567b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x567b10: 0xa072011a  sb          $s2, 0x11A($v1)
    ctx->pc = 0x567b10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 282), (uint8_t)GPR_U32(ctx, 18));
    // 0x567b14: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b18: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x567b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x567b1c: 0xa040011b  sb          $zero, 0x11B($v0)
    ctx->pc = 0x567b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 283), (uint8_t)GPR_U32(ctx, 0));
    // 0x567b20: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b24: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x567b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x567b28: 0xa060011c  sb          $zero, 0x11C($v1)
    ctx->pc = 0x567b28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 284), (uint8_t)GPR_U32(ctx, 0));
    // 0x567b2c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x567b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x567b34: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x567B34u;
    SET_GPR_U32(ctx, 31, 0x567B3Cu);
    ctx->pc = 0x567B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567B34u;
    // 0x567b38: 0xa040011d  sb          $zero, 0x11D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 285), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x567B34u, 0x567B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567B3Cu;
label_567b3c:
    // 0x567b3c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x567b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x567b40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567B40u;
    {
        const bool branch_taken_0x567b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567B40u;
        // 0x567b44: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567b40) {
            ctx->pc = 0x567B50u;
            goto label_567b50;
        }
    }
    ctx->pc = 0x567B48u;
    // 0x567b48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x567B48u;
    {
        const bool branch_taken_0x567b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567B48u;
        // 0x567b4c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567b48) {
            ctx->pc = 0x567BD4u;
            goto label_567bd4;
        }
    }
    ctx->pc = 0x567B50u;
label_567b50:
    // 0x567b50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x567b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x567b54: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x567B54u;
    {
        const bool branch_taken_0x567b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567B54u;
        // 0x567b58: 0xa0520119  sb          $s2, 0x119($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 281), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567b54) {
            ctx->pc = 0x567BF4u;
            goto label_567bf4;
        }
    }
    ctx->pc = 0x567B5Cu;
label_567b5c:
    // 0x567b5c: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x567b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x567b60: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b64: 0x2248018  mult        $s0, $s1, $a0
    ctx->pc = 0x567b64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x567b68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x567b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567b6c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x567b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x567b70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x567b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567b74: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x567b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x567b78: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x567b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x567b7c: 0xa065011a  sb          $a1, 0x11A($v1)
    ctx->pc = 0x567b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 282), (uint8_t)GPR_U32(ctx, 5));
    // 0x567b80: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b84: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x567b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x567b88: 0xa040011b  sb          $zero, 0x11B($v0)
    ctx->pc = 0x567b88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 283), (uint8_t)GPR_U32(ctx, 0));
    // 0x567b8c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b90: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x567b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x567b94: 0xa060011c  sb          $zero, 0x11C($v1)
    ctx->pc = 0x567b94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 284), (uint8_t)GPR_U32(ctx, 0));
    // 0x567b98: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567b9c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x567b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x567ba0: 0xa040011d  sb          $zero, 0x11D($v0)
    ctx->pc = 0x567ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 285), (uint8_t)GPR_U32(ctx, 0));
    // 0x567ba4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567ba8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x567ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x567bac: 0x90420119  lbu         $v0, 0x119($v0)
    ctx->pc = 0x567bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 281)));
    // 0x567bb0: 0x54460008  bnel        $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x567BB0u;
    {
        const bool branch_taken_0x567bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x567bb0) {
            ctx->pc = 0x567BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567BB0u;
            // 0x567bb4: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567BD4u;
            goto label_567bd4;
        }
    }
    ctx->pc = 0x567BB8u;
    // 0x567bb8: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x567BB8u;
    {
        const bool branch_taken_0x567bb8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x567BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567BB8u;
        // 0x567bbc: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567bb8) {
            ctx->pc = 0x567BF4u;
            goto label_567bf4;
        }
    }
    ctx->pc = 0x567BC0u;
    // 0x567bc0: 0xa0620119  sb          $v0, 0x119($v1)
    ctx->pc = 0x567bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 2));
    // 0x567bc4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567bc8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x567bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x567bcc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x567BCCu;
    {
        const bool branch_taken_0x567bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567BCCu;
        // 0x567bd0: 0xa0400119  sb          $zero, 0x119($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 281), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567bcc) {
            ctx->pc = 0x567BF4u;
            goto label_567bf4;
        }
    }
    ctx->pc = 0x567BD4u;
label_567bd4:
    // 0x567bd4: 0x90430119  lbu         $v1, 0x119($v0)
    ctx->pc = 0x567bd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 281)));
    // 0x567bd8: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x567BD8u;
    {
        const bool branch_taken_0x567bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x567bd8) {
            ctx->pc = 0x567BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567BD8u;
            // 0x567bdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567BF8u;
            goto label_567bf8;
        }
    }
    ctx->pc = 0x567BE0u;
    // 0x567be0: 0xc159e82  jal         func_567A08
    ctx->pc = 0x567BE0u;
    SET_GPR_U32(ctx, 31, 0x567BE8u);
    ctx->pc = 0x567BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567BE0u;
    // 0x567be4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567A08u, 0x567BE0u, 0x567BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567BE8u;
label_567be8:
    // 0x567be8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567bec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x567becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x567bf0: 0xa0620119  sb          $v0, 0x119($v1)
    ctx->pc = 0x567bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 2));
label_567bf4:
    // 0x567bf4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x567bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_567bf8:
    // 0x567bf8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x567bf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x567bfc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x567bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x567c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x567c04: 0x3e00008  jr          $ra
    ctx->pc = 0x567C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567C04u;
        // 0x567c08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567C0Cu;
    // 0x567c0c: 0x0  nop
    ctx->pc = 0x567c0cu;
    // NOP
}
