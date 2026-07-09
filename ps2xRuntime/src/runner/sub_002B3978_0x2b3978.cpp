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

// Function: sub_002B3978
// Address: 0x2b3978 - 0x2b3a60
void sub_002B3978_0x2b3978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3978_0x2b3978");
#endif

    switch (ctx->pc) {
        case 0x2b39c8u: goto label_2b39c8;
        case 0x2b39d8u: goto label_2b39d8;
        case 0x2b39f4u: goto label_2b39f4;
        case 0x2b39fcu: goto label_2b39fc;
        case 0x2b3a14u: goto label_2b3a14;
        case 0x2b3a34u: goto label_2b3a34;
        case 0x2b3a48u: goto label_2b3a48;
        default: break;
    }

    ctx->pc = 0x2b3978u;

    // 0x2b3978: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b3978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b397c: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x2b397cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b3980: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2b3980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2b3984: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2b3984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2b3988: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b3988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b398c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b398cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b3990: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2b3990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3994: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2B3994u;
    {
        const bool branch_taken_0x2b3994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3994u;
        // 0x2b3998: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3994) {
            ctx->pc = 0x2B3A1Cu;
            goto label_2b3a1c;
        }
    }
    ctx->pc = 0x2B399Cu;
    // 0x2b399c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b399cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b39a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b39a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b39a4: 0x24422978  addiu       $v0, $v0, 0x2978
    ctx->pc = 0x2b39a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10616));
    // 0x2b39a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b39a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b39ac: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B39ACu;
    {
        const bool branch_taken_0x2b39ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B39B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B39ACu;
        // 0x2b39b0: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b39ac) {
            ctx->pc = 0x2B39E0u;
            goto label_2b39e0;
        }
    }
    ctx->pc = 0x2B39B4u;
    // 0x2b39b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b39b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b39b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b39b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b39bc: 0x24a52290  addiu       $a1, $a1, 0x2290
    ctx->pc = 0x2b39bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8848));
    // 0x2b39c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B39C0u;
    SET_GPR_U32(ctx, 31, 0x2B39C8u);
    ctx->pc = 0x2B39C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B39C0u;
    // 0x2b39c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B39C0u, 0x2B39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B39C8u;
label_2b39c8:
    // 0x2b39c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b39c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b39cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b39ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b39d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B39D0u;
    SET_GPR_U32(ctx, 31, 0x2B39D8u);
    ctx->pc = 0x2B39D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B39D0u;
    // 0x2b39d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B39D0u, 0x2B39D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B39D8u;
label_2b39d8:
    // 0x2b39d8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B39D8u;
    {
        const bool branch_taken_0x2b39d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B39DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B39D8u;
        // 0x2b39dc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b39d8) {
            ctx->pc = 0x2B3A4Cu;
            goto label_2b3a4c;
        }
    }
    ctx->pc = 0x2B39E0u;
label_2b39e0:
    // 0x2b39e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b39e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b39e4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2b39e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2b39e8: 0x24a522c8  addiu       $a1, $a1, 0x22C8
    ctx->pc = 0x2b39e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8904));
    // 0x2b39ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B39ECu;
    SET_GPR_U32(ctx, 31, 0x2B39F4u);
    ctx->pc = 0x2B39F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B39ECu;
    // 0x2b39f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B39ECu, 0x2B39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B39F4u;
label_2b39f4:
    // 0x2b39f4: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B39F4u;
    SET_GPR_U32(ctx, 31, 0x2B39FCu);
    ctx->pc = 0x2B39F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B39F4u;
    // 0x2b39f8: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B39F4u, 0x2B39FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B39FCu;
label_2b39fc:
    // 0x2b39fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b39fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b3a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b3a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a08: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x2b3a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x2b3a0c: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B3A0Cu;
    SET_GPR_U32(ctx, 31, 0x2B3A14u);
    ctx->pc = 0x2B3A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3A0Cu;
    // 0x2b3a10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B3A0Cu, 0x2B3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3A14u;
label_2b3a14:
    // 0x2b3a14: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B3A14u;
    {
        const bool branch_taken_0x2b3a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3A14u;
        // 0x2b3a18: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3a14) {
            ctx->pc = 0x2B3A4Cu;
            goto label_2b3a4c;
        }
    }
    ctx->pc = 0x2B3A1Cu;
label_2b3a1c:
    // 0x2b3a1c: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B3A1Cu;
    {
        const bool branch_taken_0x2b3a1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3a1c) {
            ctx->pc = 0x2B3A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3A1Cu;
            // 0x2b3a20: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3A3Cu;
            goto label_2b3a3c;
        }
    }
    ctx->pc = 0x2B3A24u;
    // 0x2b3a24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b3a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b3a28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b3a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a2c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B3A2Cu;
    SET_GPR_U32(ctx, 31, 0x2B3A34u);
    ctx->pc = 0x2B3A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3A2Cu;
    // 0x2b3a30: 0x24a52300  addiu       $a1, $a1, 0x2300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B3A2Cu, 0x2B3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3A34u;
label_2b3a34:
    // 0x2b3a34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B3A34u;
    {
        const bool branch_taken_0x2b3a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3A34u;
        // 0x2b3a38: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3a34) {
            ctx->pc = 0x2B3A4Cu;
            goto label_2b3a4c;
        }
    }
    ctx->pc = 0x2B3A3Cu;
label_2b3a3c:
    // 0x2b3a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b3a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a40: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B3A40u;
    SET_GPR_U32(ctx, 31, 0x2B3A48u);
    ctx->pc = 0x2B3A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3A40u;
    // 0x2b3a44: 0x24a5da08  addiu       $a1, $a1, -0x25F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B3A40u, 0x2B3A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3A48u;
label_2b3a48:
    // 0x2b3a48: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2b3a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2b3a4c:
    // 0x2b3a4c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2b3a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b3a50: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b3a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3a54: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3A54u;
        // 0x2b3a58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3A5Cu;
    // 0x2b3a5c: 0x0  nop
    ctx->pc = 0x2b3a5cu;
    // NOP
}
