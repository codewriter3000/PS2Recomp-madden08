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

// Function: sub_00231760
// Address: 0x231760 - 0x231828
void sub_00231760_0x231760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231760_0x231760");
#endif

    switch (ctx->pc) {
        case 0x2317b8u: goto label_2317b8;
        case 0x2317d8u: goto label_2317d8;
        case 0x2317ecu: goto label_2317ec;
        case 0x231808u: goto label_231808;
        default: break;
    }

    ctx->pc = 0x231760u;

    // 0x231760: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x231760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x231764: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x231764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x231768: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x231768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x23176c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x23176cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x231770: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x231770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231774: 0x9783dcb6  lhu         $v1, -0x234A($gp)
    ctx->pc = 0x231774u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958262)));
    // 0x231778: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x231778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23177c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x23177cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x231780: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x231780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x231784: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x231784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x231788: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x231788u;
    {
        const bool branch_taken_0x231788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231788u;
        // 0x23178c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231788) {
            ctx->pc = 0x2317F4u;
            goto label_2317f4;
        }
    }
    ctx->pc = 0x231790u;
    // 0x231790: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x231790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x231794: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x231794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231798: 0x244247c8  addiu       $v0, $v0, 0x47C8
    ctx->pc = 0x231798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18376));
    // 0x23179c: 0x24a57520  addiu       $a1, $a1, 0x7520
    ctx->pc = 0x23179cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29984));
    // 0x2317a0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2317a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847CCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847CCu, _value); } while (0);
    // 0x2317a4: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x2317a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2317a8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2317a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2317ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2317acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2317B0u;
    SET_GPR_U32(ctx, 31, 0x2317B8u);
    ctx->pc = 0x2317B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317B0u;
    // 0x2317b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2317B0u, 0x2317B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317B8u;
label_2317b8:
    // 0x2317b8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2317b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2317bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2317bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2317c0: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x2317c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2317c4: 0x24a57560  addiu       $a1, $a1, 0x7560
    ctx->pc = 0x2317c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30048));
    // 0x2317c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2317c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2317ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2317D0u;
    SET_GPR_U32(ctx, 31, 0x2317D8u);
    ctx->pc = 0x2317D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317D0u;
    // 0x2317d4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2317D0u, 0x2317D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317D8u;
label_2317d8:
    // 0x2317d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2317d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2317dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2317e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317e4: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2317E4u;
    SET_GPR_U32(ctx, 31, 0x2317ECu);
    ctx->pc = 0x2317E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317E4u;
    // 0x2317e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2317E4u, 0x2317ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317ECu;
label_2317ec:
    // 0x2317ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2317ECu;
    {
        const bool branch_taken_0x2317ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2317F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2317ECu;
        // 0x2317f0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2317ec) {
            ctx->pc = 0x23180Cu;
            goto label_23180c;
        }
    }
    ctx->pc = 0x2317F4u;
label_2317f4:
    // 0x2317f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2317f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2317f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2317f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317fc: 0x24a5b278  addiu       $a1, $a1, -0x4D88
    ctx->pc = 0x2317fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    // 0x231800: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231800u;
    SET_GPR_U32(ctx, 31, 0x231808u);
    ctx->pc = 0x231804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231800u;
    // 0x231804: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231800u, 0x231808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231808u;
label_231808:
    // 0x231808: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x231808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_23180c:
    // 0x23180c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x23180cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x231810: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x231810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x231814: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x231814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x231818: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x231818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23181c: 0x3e00008  jr          $ra
    ctx->pc = 0x23181Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23181Cu;
        // 0x231820: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23181Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231824u;
    // 0x231824: 0x0  nop
    ctx->pc = 0x231824u;
    // NOP
}
