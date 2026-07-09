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

// Function: sub_004EAAE8
// Address: 0x4eaae8 - 0x4eab90
void sub_004EAAE8_0x4eaae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EAAE8_0x4eaae8");
#endif

    switch (ctx->pc) {
        case 0x4eab0cu: goto label_4eab0c;
        case 0x4eab14u: goto label_4eab14;
        case 0x4eab48u: goto label_4eab48;
        case 0x4eab58u: goto label_4eab58;
        default: break;
    }

    ctx->pc = 0x4eaae8u;

    // 0x4eaae8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4eaae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4eaaec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4eaaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4eaaf0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4eaaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4eaaf4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4eaaf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaaf8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4eaaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4eaafc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4eaafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eab00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eab00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eab04: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EAB04u;
    SET_GPR_U32(ctx, 31, 0x4EAB0Cu);
    ctx->pc = 0x4EAB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAB04u;
    // 0x4eab08: 0x30d100ff  andi        $s1, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EAB04u, 0x4EAB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAB0Cu;
label_4eab0c:
    // 0x4eab0c: 0xc187722  jal         func_61DC88
    ctx->pc = 0x4EAB0Cu;
    SET_GPR_U32(ctx, 31, 0x4EAB14u);
    ctx->pc = 0x4EAB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAB0Cu;
    // 0x4eab10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DC88u, 0x4EAB0Cu, 0x4EAB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAB14u;
label_4eab14:
    // 0x4eab14: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4eab14u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eab18: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EAB18u;
    {
        const bool branch_taken_0x4eab18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAB18u;
        // 0x4eab1c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eab18) {
            ctx->pc = 0x4EAB24u;
            goto label_4eab24;
        }
    }
    ctx->pc = 0x4EAB20u;
    // 0x4eab20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eab20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4eab24:
    // 0x4eab24: 0xa24203fd  sb          $v0, 0x3FD($s2)
    ctx->pc = 0x4eab24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eab28: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4eab28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4eab2c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4eab2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eab30: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4eab30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4eab34: 0x24070027  addiu       $a3, $zero, 0x27
    ctx->pc = 0x4eab34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x4eab38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eab38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eab3c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eab3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eab40: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EAB40u;
    SET_GPR_U32(ctx, 31, 0x4EAB48u);
    ctx->pc = 0x4EAB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAB40u;
    // 0x4eab44: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EAB40u, 0x4EAB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAB48u;
label_4eab48:
    // 0x4eab48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eab48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eab4c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4eab4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4eab50: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x4EAB50u;
    SET_GPR_U32(ctx, 31, 0x4EAB58u);
    ctx->pc = 0x4EAB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAB50u;
    // 0x4eab54: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x4EAB50u, 0x4EAB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAB58u;
label_4eab58:
    // 0x4eab58: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4eab58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4eab5c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x4eab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4eab60: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4eab60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4eab64: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4eab64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4eab68: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4eab68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4eab6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4eab6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4eab70: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4eab70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4eab74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4eab74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eab78: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4eab78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4eab7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4eab7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eab80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eab80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eab84: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAB84u;
        // 0x4eab88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAB8Cu;
    // 0x4eab8c: 0x0  nop
    ctx->pc = 0x4eab8cu;
    // NOP
}
