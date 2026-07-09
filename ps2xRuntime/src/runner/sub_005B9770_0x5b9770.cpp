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

// Function: sub_005B9770
// Address: 0x5b9770 - 0x5b9858
void sub_005B9770_0x5b9770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B9770_0x5b9770");
#endif

    switch (ctx->pc) {
        case 0x5b9770u: goto label_5b9770;
        case 0x5b9774u: goto label_5b9774;
        case 0x5b9778u: goto label_5b9778;
        case 0x5b977cu: goto label_5b977c;
        case 0x5b9780u: goto label_5b9780;
        case 0x5b9784u: goto label_5b9784;
        case 0x5b9788u: goto label_5b9788;
        case 0x5b978cu: goto label_5b978c;
        case 0x5b9790u: goto label_5b9790;
        case 0x5b9794u: goto label_5b9794;
        case 0x5b9798u: goto label_5b9798;
        case 0x5b979cu: goto label_5b979c;
        case 0x5b97a0u: goto label_5b97a0;
        case 0x5b97a4u: goto label_5b97a4;
        case 0x5b97a8u: goto label_5b97a8;
        case 0x5b97acu: goto label_5b97ac;
        case 0x5b97b0u: goto label_5b97b0;
        case 0x5b97b4u: goto label_5b97b4;
        case 0x5b97b8u: goto label_5b97b8;
        case 0x5b97bcu: goto label_5b97bc;
        case 0x5b97c0u: goto label_5b97c0;
        case 0x5b97c4u: goto label_5b97c4;
        case 0x5b97c8u: goto label_5b97c8;
        case 0x5b97ccu: goto label_5b97cc;
        case 0x5b97d0u: goto label_5b97d0;
        case 0x5b97d4u: goto label_5b97d4;
        case 0x5b97d8u: goto label_5b97d8;
        case 0x5b97dcu: goto label_5b97dc;
        case 0x5b97e0u: goto label_5b97e0;
        case 0x5b97e4u: goto label_5b97e4;
        case 0x5b97e8u: goto label_5b97e8;
        case 0x5b97ecu: goto label_5b97ec;
        case 0x5b97f0u: goto label_5b97f0;
        case 0x5b97f4u: goto label_5b97f4;
        case 0x5b97f8u: goto label_5b97f8;
        case 0x5b97fcu: goto label_5b97fc;
        case 0x5b9800u: goto label_5b9800;
        case 0x5b9804u: goto label_5b9804;
        case 0x5b9808u: goto label_5b9808;
        case 0x5b980cu: goto label_5b980c;
        case 0x5b9810u: goto label_5b9810;
        case 0x5b9814u: goto label_5b9814;
        case 0x5b9818u: goto label_5b9818;
        case 0x5b981cu: goto label_5b981c;
        case 0x5b9820u: goto label_5b9820;
        case 0x5b9824u: goto label_5b9824;
        case 0x5b9828u: goto label_5b9828;
        case 0x5b982cu: goto label_5b982c;
        case 0x5b9830u: goto label_5b9830;
        case 0x5b9834u: goto label_5b9834;
        case 0x5b9838u: goto label_5b9838;
        case 0x5b983cu: goto label_5b983c;
        case 0x5b9840u: goto label_5b9840;
        case 0x5b9844u: goto label_5b9844;
        case 0x5b9848u: goto label_5b9848;
        case 0x5b984cu: goto label_5b984c;
        case 0x5b9850u: goto label_5b9850;
        case 0x5b9854u: goto label_5b9854;
        default: break;
    }

    ctx->pc = 0x5b9770u;

label_5b9770:
    // 0x5b9770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b9770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5b9774:
    // 0x5b9774: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b9774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5b9778:
    // 0x5b9778: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b9778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b977c:
    // 0x5b977c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b977cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5b9780:
    // 0x5b9780: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x5b9780u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_5b9784:
    // 0x5b9784: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b9784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5b9788:
    // 0x5b9788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b978c:
    // 0x5b978c: 0xc123ec0  jal         func_48FB00
label_5b9790:
    if (ctx->pc == 0x5B9790u) {
        ctx->pc = 0x5B9790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B978Cu;
        // 0x5b9790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B9794u;
        goto label_5b9794;
    }
    ctx->pc = 0x5B978Cu;
    SET_GPR_U32(ctx, 31, 0x5B9794u);
    ctx->pc = 0x5B9790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B978Cu;
    // 0x5b9790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x5B978Cu, 0x5B9794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9794u;
label_5b9794:
    // 0x5b9794: 0xc16e3fc  jal         func_5B8FF0
label_5b9798:
    if (ctx->pc == 0x5B9798u) {
        ctx->pc = 0x5B9798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9794u;
        // 0x5b9798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B979Cu;
        goto label_5b979c;
    }
    ctx->pc = 0x5B9794u;
    SET_GPR_U32(ctx, 31, 0x5B979Cu);
    ctx->pc = 0x5B9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9794u;
    // 0x5b9798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8FF0u, 0x5B9794u, 0x5B979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B979Cu;
label_5b979c:
    // 0x5b979c: 0x92030224  lbu         $v1, 0x224($s0)
    ctx->pc = 0x5b979cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
label_5b97a0:
    // 0x5b97a0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b97a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5b97a4:
    // 0x5b97a4: 0x2452bbe0  addiu       $s2, $v0, -0x4420
    ctx->pc = 0x5b97a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949856));
label_5b97a8:
    // 0x5b97a8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x5b97a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_5b97ac:
    // 0x5b97ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b97acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_5b97b0:
    // 0x5b97b0: 0x24848fe8  addiu       $a0, $a0, -0x7018
    ctx->pc = 0x5b97b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938600));
label_5b97b4:
    // 0x5b97b4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x5b97b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_5b97b8:
    // 0x5b97b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5b97b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5b97bc:
    // 0x5b97bc: 0x50440004  beql        $v0, $a0, . + 4 + (0x4 << 2)
label_5b97c0:
    if (ctx->pc == 0x5B97C0u) {
        ctx->pc = 0x5B97C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97BCu;
        // 0x5b97c0: 0x92020224  lbu         $v0, 0x224($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B97C4u;
        goto label_5b97c4;
    }
    ctx->pc = 0x5B97BCu;
    {
        const bool branch_taken_0x5b97bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x5b97bc) {
            ctx->pc = 0x5B97C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B97BCu;
            // 0x5b97c0: 0x92020224  lbu         $v0, 0x224($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B97D0u;
            goto label_5b97d0;
        }
    }
    ctx->pc = 0x5B97C4u;
label_5b97c4:
    // 0x5b97c4: 0xc16e410  jal         func_5B9040
label_5b97c8:
    if (ctx->pc == 0x5B97C8u) {
        ctx->pc = 0x5B97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97C4u;
        // 0x5b97c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B97CCu;
        goto label_5b97cc;
    }
    ctx->pc = 0x5B97C4u;
    SET_GPR_U32(ctx, 31, 0x5B97CCu);
    ctx->pc = 0x5B97C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B97C4u;
    // 0x5b97c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9040u, 0x5B97C4u, 0x5B97CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B97CCu;
label_5b97cc:
    // 0x5b97cc: 0x92020224  lbu         $v0, 0x224($s0)
    ctx->pc = 0x5b97ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
label_5b97d0:
    // 0x5b97d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b97d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5b97d4:
    // 0x5b97d4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5b97d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_5b97d8:
    // 0x5b97d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b97d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5b97dc:
    // 0x5b97dc: 0x60f809  jalr        $v1
label_5b97e0:
    if (ctx->pc == 0x5B97E0u) {
        ctx->pc = 0x5B97E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97DCu;
        // 0x5b97e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B97E4u;
        goto label_5b97e4;
    }
    ctx->pc = 0x5B97DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5B97E4u);
        ctx->pc = 0x5B97E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97DCu;
        // 0x5b97e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B97DCu, 0x5B97E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5B97E4u;
label_5b97e4:
    // 0x5b97e4: 0x96020228  lhu         $v0, 0x228($s0)
    ctx->pc = 0x5b97e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 552)));
label_5b97e8:
    // 0x5b97e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_5b97ec:
    if (ctx->pc == 0x5B97ECu) {
        ctx->pc = 0x5B97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97E8u;
        // 0x5b97ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B97F0u;
        goto label_5b97f0;
    }
    ctx->pc = 0x5B97E8u;
    {
        const bool branch_taken_0x5b97e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97E8u;
        // 0x5b97ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b97e8) {
            ctx->pc = 0x5B9808u;
            goto label_5b9808;
        }
    }
    ctx->pc = 0x5B97F0u;
label_5b97f0:
    // 0x5b97f0: 0xc16dcc4  jal         func_5B7310
label_5b97f4:
    if (ctx->pc == 0x5B97F4u) {
        ctx->pc = 0x5B97F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97F0u;
        // 0x5b97f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B97F8u;
        goto label_5b97f8;
    }
    ctx->pc = 0x5B97F0u;
    SET_GPR_U32(ctx, 31, 0x5B97F8u);
    ctx->pc = 0x5B97F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B97F0u;
    // 0x5b97f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7310u, 0x5B97F0u, 0x5B97F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B97F8u;
label_5b97f8:
    // 0x5b97f8: 0xc123ecc  jal         func_48FB30
label_5b97fc:
    if (ctx->pc == 0x5B97FCu) {
        ctx->pc = 0x5B97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B97F8u;
        // 0x5b97fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B9800u;
        goto label_5b9800;
    }
    ctx->pc = 0x5B97F8u;
    SET_GPR_U32(ctx, 31, 0x5B9800u);
    ctx->pc = 0x5B97FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B97F8u;
    // 0x5b97fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB30u, 0x5B97F8u, 0x5B9800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9800u;
label_5b9800:
    // 0x5b9800: 0x10000004  b           . + 4 + (0x4 << 2)
label_5b9804:
    if (ctx->pc == 0x5B9804u) {
        ctx->pc = 0x5B9804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9800u;
        // 0x5b9804: 0x8e030328  lw          $v1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B9808u;
        goto label_5b9808;
    }
    ctx->pc = 0x5B9800u;
    {
        const bool branch_taken_0x5b9800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9800u;
        // 0x5b9804: 0x8e030328  lw          $v1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9800) {
            ctx->pc = 0x5B9814u;
            goto label_5b9814;
        }
    }
    ctx->pc = 0x5B9808u;
label_5b9808:
    // 0x5b9808: 0xc123f5a  jal         func_48FD68
label_5b980c:
    if (ctx->pc == 0x5B980Cu) {
        ctx->pc = 0x5B980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9808u;
        // 0x5b980c: 0x26050228  addiu       $a1, $s0, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B9810u;
        goto label_5b9810;
    }
    ctx->pc = 0x5B9808u;
    SET_GPR_U32(ctx, 31, 0x5B9810u);
    ctx->pc = 0x5B980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9808u;
    // 0x5b980c: 0x26050228  addiu       $a1, $s0, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FD68u, 0x5B9808u, 0x5B9810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9810u;
label_5b9810:
    // 0x5b9810: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x5b9810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
label_5b9814:
    // 0x5b9814: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5b9814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_5b9818:
    // 0x5b9818: 0xa2000224  sb          $zero, 0x224($s0)
    ctx->pc = 0x5b9818u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 548), (uint8_t)GPR_U32(ctx, 0));
label_5b981c:
    // 0x5b981c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5b981cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_5b9820:
    // 0x5b9820: 0xa2000225  sb          $zero, 0x225($s0)
    ctx->pc = 0x5b9820u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 549), (uint8_t)GPR_U32(ctx, 0));
label_5b9824:
    // 0x5b9824: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x5b9824u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
label_5b9828:
    // 0x5b9828: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x5b9828u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_5b982c:
    // 0x5b982c: 0xc1606b4  jal         func_581AD0
label_5b9830:
    if (ctx->pc == 0x5B9830u) {
        ctx->pc = 0x5B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B982Cu;
        // 0x5b9830: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B9834u;
        goto label_5b9834;
    }
    ctx->pc = 0x5B982Cu;
    SET_GPR_U32(ctx, 31, 0x5B9834u);
    ctx->pc = 0x5B9830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B982Cu;
    // 0x5b9830: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x5B982Cu, 0x5B9834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9834u;
label_5b9834:
    // 0x5b9834: 0xc14dfc0  jal         func_537F00
label_5b9838:
    if (ctx->pc == 0x5B9838u) {
        ctx->pc = 0x5B9838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9834u;
        // 0x5b9838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B983Cu;
        goto label_5b983c;
    }
    ctx->pc = 0x5B9834u;
    SET_GPR_U32(ctx, 31, 0x5B983Cu);
    ctx->pc = 0x5B9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9834u;
    // 0x5b9838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F00u, 0x5B9834u, 0x5B983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B983Cu;
label_5b983c:
    // 0x5b983c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b983cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b9840:
    // 0x5b9840: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b9840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b9844:
    // 0x5b9844: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b9844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b9848:
    // 0x5b9848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b984c:
    // 0x5b984c: 0x3e00008  jr          $ra
label_5b9850:
    if (ctx->pc == 0x5B9850u) {
        ctx->pc = 0x5B9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B984Cu;
        // 0x5b9850: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B9854u;
        goto label_5b9854;
    }
    ctx->pc = 0x5B984Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B984Cu;
        // 0x5b9850: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B984Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9854u;
label_5b9854:
    // 0x5b9854: 0x0  nop
    ctx->pc = 0x5b9854u;
    // NOP
}
