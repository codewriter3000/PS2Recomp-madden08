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

// Function: FUN_003644a8
// Address: 0x3644a8 - 0x364548
void FUN_003644a8_0x3644a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003644a8_0x3644a8");
#endif

    switch (ctx->pc) {
        case 0x3644a8u: goto label_3644a8;
        case 0x3644acu: goto label_3644ac;
        case 0x3644b0u: goto label_3644b0;
        case 0x3644b4u: goto label_3644b4;
        case 0x3644b8u: goto label_3644b8;
        case 0x3644bcu: goto label_3644bc;
        case 0x3644c0u: goto label_3644c0;
        case 0x3644c4u: goto label_3644c4;
        case 0x3644c8u: goto label_3644c8;
        case 0x3644ccu: goto label_3644cc;
        case 0x3644d0u: goto label_3644d0;
        case 0x3644d4u: goto label_3644d4;
        case 0x3644d8u: goto label_3644d8;
        case 0x3644dcu: goto label_3644dc;
        case 0x3644e0u: goto label_3644e0;
        case 0x3644e4u: goto label_3644e4;
        case 0x3644e8u: goto label_3644e8;
        case 0x3644ecu: goto label_3644ec;
        case 0x3644f0u: goto label_3644f0;
        case 0x3644f4u: goto label_3644f4;
        case 0x3644f8u: goto label_3644f8;
        case 0x3644fcu: goto label_3644fc;
        case 0x364500u: goto label_364500;
        case 0x364504u: goto label_364504;
        case 0x364508u: goto label_364508;
        case 0x36450cu: goto label_36450c;
        case 0x364510u: goto label_364510;
        case 0x364514u: goto label_364514;
        case 0x364518u: goto label_364518;
        case 0x36451cu: goto label_36451c;
        case 0x364520u: goto label_364520;
        case 0x364524u: goto label_364524;
        case 0x364528u: goto label_364528;
        case 0x36452cu: goto label_36452c;
        case 0x364530u: goto label_364530;
        case 0x364534u: goto label_364534;
        case 0x364538u: goto label_364538;
        case 0x36453cu: goto label_36453c;
        case 0x364540u: goto label_364540;
        case 0x364544u: goto label_364544;
        default: break;
    }

    ctx->pc = 0x3644a8u;

label_3644a8:
    // 0x3644a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3644a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3644ac:
    // 0x3644ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3644acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3644b0:
    // 0x3644b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3644b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3644b4:
    // 0x3644b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3644b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3644b8:
    // 0x3644b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3644b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3644bc:
    // 0x3644bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3644bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3644c0:
    // 0x3644c0: 0xc117194  jal         func_45C650
label_3644c4:
    if (ctx->pc == 0x3644C4u) {
        ctx->pc = 0x3644C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644C0u;
        // 0x3644c4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644C8u;
        goto label_3644c8;
    }
    ctx->pc = 0x3644C0u;
    SET_GPR_U32(ctx, 31, 0x3644C8u);
    ctx->pc = 0x3644C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3644C0u;
    // 0x3644c4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3644C0u, 0x3644C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3644C8u;
label_3644c8:
    // 0x3644c8: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3644c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3644cc:
    // 0x3644cc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3644d0:
    if (ctx->pc == 0x3644D0u) {
        ctx->pc = 0x3644D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644CCu;
        // 0x3644d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644D4u;
        goto label_3644d4;
    }
    ctx->pc = 0x3644CCu;
    {
        const bool branch_taken_0x3644cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3644D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644CCu;
        // 0x3644d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3644cc) {
            ctx->pc = 0x3644E8u;
            goto label_3644e8;
        }
    }
    ctx->pc = 0x3644D4u;
label_3644d4:
    // 0x3644d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3644d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3644d8:
    // 0x3644d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3644d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3644dc:
    // 0x3644dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3644dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3644e0:
    // 0x3644e0: 0x60f809  jalr        $v1
label_3644e4:
    if (ctx->pc == 0x3644E4u) {
        ctx->pc = 0x3644E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644E0u;
        // 0x3644e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644E8u;
        goto label_3644e8;
    }
    ctx->pc = 0x3644E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3644E8u);
        ctx->pc = 0x3644E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3644E0u;
        // 0x3644e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3644E0u, 0x3644E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3644E8u;
label_3644e8:
    // 0x3644e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3644e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3644ec:
    // 0x3644ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3644ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3644f0:
    // 0x3644f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3644f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3644f4:
    // 0x3644f4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x3644f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3644f8:
    // 0x3644f8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3644f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3644fc:
    // 0x3644fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3644fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364500:
    // 0x364500: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x364500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_364504:
    // 0x364504: 0x40f809  jalr        $v0
label_364508:
    if (ctx->pc == 0x364508u) {
        ctx->pc = 0x364508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364504u;
        // 0x364508: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36450Cu;
        goto label_36450c;
    }
    ctx->pc = 0x364504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36450Cu);
        ctx->pc = 0x364508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364504u;
        // 0x364508: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364504u, 0x36450Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36450Cu;
label_36450c:
    // 0x36450c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36450cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364510:
    // 0x364510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x364510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364514:
    // 0x364514: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x364514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_364518:
    // 0x364518: 0xc1eb53a  jal         func_7AD4E8
label_36451c:
    if (ctx->pc == 0x36451Cu) {
        ctx->pc = 0x36451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364518u;
        // 0x36451c: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364520u;
        goto label_364520;
    }
    ctx->pc = 0x364518u;
    SET_GPR_U32(ctx, 31, 0x364520u);
    ctx->pc = 0x36451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364518u;
    // 0x36451c: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x364518u, 0x364520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364520u;
label_364520:
    // 0x364520: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x364520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_364524:
    // 0x364524: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x364524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364528:
    // 0x364528: 0xc117104  jal         func_45C410
label_36452c:
    if (ctx->pc == 0x36452Cu) {
        ctx->pc = 0x36452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364528u;
        // 0x36452c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364530u;
        goto label_364530;
    }
    ctx->pc = 0x364528u;
    SET_GPR_U32(ctx, 31, 0x364530u);
    ctx->pc = 0x36452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364528u;
    // 0x36452c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x364528u, 0x364530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364530u;
label_364530:
    // 0x364530: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x364530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364534:
    // 0x364534: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x364534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364538:
    // 0x364538: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x364538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36453c:
    // 0x36453c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36453cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364540:
    // 0x364540: 0x3e00008  jr          $ra
label_364544:
    if (ctx->pc == 0x364544u) {
        ctx->pc = 0x364544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364540u;
        // 0x364544: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364548u;
        goto label_fallthrough_0x364540;
    }
    ctx->pc = 0x364540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364540u;
        // 0x364544: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x364540:
    ctx->pc = 0x364548u;
}
