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

// Function: sub_00393898
// Address: 0x393898 - 0x3939f0
void sub_00393898_0x393898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00393898_0x393898");
#endif

    switch (ctx->pc) {
        case 0x393898u: goto label_393898;
        case 0x39389cu: goto label_39389c;
        case 0x3938a0u: goto label_3938a0;
        case 0x3938a4u: goto label_3938a4;
        case 0x3938a8u: goto label_3938a8;
        case 0x3938acu: goto label_3938ac;
        case 0x3938b0u: goto label_3938b0;
        case 0x3938b4u: goto label_3938b4;
        case 0x3938b8u: goto label_3938b8;
        case 0x3938bcu: goto label_3938bc;
        case 0x3938c0u: goto label_3938c0;
        case 0x3938c4u: goto label_3938c4;
        case 0x3938c8u: goto label_3938c8;
        case 0x3938ccu: goto label_3938cc;
        case 0x3938d0u: goto label_3938d0;
        case 0x3938d4u: goto label_3938d4;
        case 0x3938d8u: goto label_3938d8;
        case 0x3938dcu: goto label_3938dc;
        case 0x3938e0u: goto label_3938e0;
        case 0x3938e4u: goto label_3938e4;
        case 0x3938e8u: goto label_3938e8;
        case 0x3938ecu: goto label_3938ec;
        case 0x3938f0u: goto label_3938f0;
        case 0x3938f4u: goto label_3938f4;
        case 0x3938f8u: goto label_3938f8;
        case 0x3938fcu: goto label_3938fc;
        case 0x393900u: goto label_393900;
        case 0x393904u: goto label_393904;
        case 0x393908u: goto label_393908;
        case 0x39390cu: goto label_39390c;
        case 0x393910u: goto label_393910;
        case 0x393914u: goto label_393914;
        case 0x393918u: goto label_393918;
        case 0x39391cu: goto label_39391c;
        case 0x393920u: goto label_393920;
        case 0x393924u: goto label_393924;
        case 0x393928u: goto label_393928;
        case 0x39392cu: goto label_39392c;
        case 0x393930u: goto label_393930;
        case 0x393934u: goto label_393934;
        case 0x393938u: goto label_393938;
        case 0x39393cu: goto label_39393c;
        case 0x393940u: goto label_393940;
        case 0x393944u: goto label_393944;
        case 0x393948u: goto label_393948;
        case 0x39394cu: goto label_39394c;
        case 0x393950u: goto label_393950;
        case 0x393954u: goto label_393954;
        case 0x393958u: goto label_393958;
        case 0x39395cu: goto label_39395c;
        case 0x393960u: goto label_393960;
        case 0x393964u: goto label_393964;
        case 0x393968u: goto label_393968;
        case 0x39396cu: goto label_39396c;
        case 0x393970u: goto label_393970;
        case 0x393974u: goto label_393974;
        case 0x393978u: goto label_393978;
        case 0x39397cu: goto label_39397c;
        case 0x393980u: goto label_393980;
        case 0x393984u: goto label_393984;
        case 0x393988u: goto label_393988;
        case 0x39398cu: goto label_39398c;
        case 0x393990u: goto label_393990;
        case 0x393994u: goto label_393994;
        case 0x393998u: goto label_393998;
        case 0x39399cu: goto label_39399c;
        case 0x3939a0u: goto label_3939a0;
        case 0x3939a4u: goto label_3939a4;
        case 0x3939a8u: goto label_3939a8;
        case 0x3939acu: goto label_3939ac;
        case 0x3939b0u: goto label_3939b0;
        case 0x3939b4u: goto label_3939b4;
        case 0x3939b8u: goto label_3939b8;
        case 0x3939bcu: goto label_3939bc;
        case 0x3939c0u: goto label_3939c0;
        case 0x3939c4u: goto label_3939c4;
        case 0x3939c8u: goto label_3939c8;
        case 0x3939ccu: goto label_3939cc;
        case 0x3939d0u: goto label_3939d0;
        case 0x3939d4u: goto label_3939d4;
        case 0x3939d8u: goto label_3939d8;
        case 0x3939dcu: goto label_3939dc;
        case 0x3939e0u: goto label_3939e0;
        case 0x3939e4u: goto label_3939e4;
        case 0x3939e8u: goto label_3939e8;
        case 0x3939ecu: goto label_3939ec;
        default: break;
    }

    ctx->pc = 0x393898u;

label_393898:
    // 0x393898: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x393898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39389c:
    // 0x39389c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x39389cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3938a0:
    // 0x3938a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3938a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3938a4:
    // 0x3938a4: 0x24c61270  addiu       $a2, $a2, 0x1270
    ctx->pc = 0x3938a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4720));
label_3938a8:
    // 0x3938a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3938a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3938ac:
    // 0x3938ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3938acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3938b0:
    // 0x3938b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3938b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3938b4:
    // 0x3938b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3938b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3938b8:
    // 0x3938b8: 0xc0e3caa  jal         func_38F2A8
label_3938bc:
    if (ctx->pc == 0x3938BCu) {
        ctx->pc = 0x3938BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3938B8u;
        // 0x3938bc: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3938C0u;
        goto label_3938c0;
    }
    ctx->pc = 0x3938B8u;
    SET_GPR_U32(ctx, 31, 0x3938C0u);
    ctx->pc = 0x3938BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3938B8u;
    // 0x3938bc: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3938B8u, 0x3938C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3938C0u;
label_3938c0:
    // 0x3938c0: 0xc0de672  jal         func_3799C8
label_3938c4:
    if (ctx->pc == 0x3938C4u) {
        ctx->pc = 0x3938C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3938C0u;
        // 0x3938c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3938C8u;
        goto label_3938c8;
    }
    ctx->pc = 0x3938C0u;
    SET_GPR_U32(ctx, 31, 0x3938C8u);
    ctx->pc = 0x3938C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3938C0u;
    // 0x3938c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3799C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3799C8u, 0x3938C0u, 0x3938C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3938C8u;
label_3938c8:
    // 0x3938c8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3938c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3938cc:
    // 0x3938cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3938ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3938d0:
    // 0x3938d0: 0x2463d830  addiu       $v1, $v1, -0x27D0
    ctx->pc = 0x3938d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957104));
label_3938d4:
    // 0x3938d4: 0x2442d860  addiu       $v0, $v0, -0x27A0
    ctx->pc = 0x3938d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
label_3938d8:
    // 0x3938d8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3938d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3938dc:
    // 0x3938dc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3938dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3938e0:
    // 0x3938e0: 0xc115ad6  jal         func_456B58
label_3938e4:
    if (ctx->pc == 0x3938E4u) {
        ctx->pc = 0x3938E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3938E0u;
        // 0x3938e4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3938E8u;
        goto label_3938e8;
    }
    ctx->pc = 0x3938E0u;
    SET_GPR_U32(ctx, 31, 0x3938E8u);
    ctx->pc = 0x3938E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3938E0u;
    // 0x3938e4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3938E0u, 0x3938E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3938E8u;
label_3938e8:
    // 0x3938e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3938e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3938ec:
    // 0x3938ec: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x3938ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_3938f0:
    // 0x3938f0: 0x8c6500bc  lw          $a1, 0xBC($v1)
    ctx->pc = 0x3938f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_3938f4:
    // 0x3938f4: 0xa0f809  jalr        $a1
label_3938f8:
    if (ctx->pc == 0x3938F8u) {
        ctx->pc = 0x3938F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3938F4u;
        // 0x3938f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3938FCu;
        goto label_3938fc;
    }
    ctx->pc = 0x3938F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3938FCu);
        ctx->pc = 0x3938F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3938F4u;
        // 0x3938f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3938F4u, 0x3938FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3938FCu;
label_3938fc:
    // 0x3938fc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x3938fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_393900:
    // 0x393900: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x393900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_393904:
    // 0x393904: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x393904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_393908:
    // 0x393908: 0xc117028  jal         func_45C0A0
label_39390c:
    if (ctx->pc == 0x39390Cu) {
        ctx->pc = 0x39390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393908u;
        // 0x39390c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393910u;
        goto label_393910;
    }
    ctx->pc = 0x393908u;
    SET_GPR_U32(ctx, 31, 0x393910u);
    ctx->pc = 0x39390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393908u;
    // 0x39390c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x393908u, 0x393910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393910u;
label_393910:
    // 0x393910: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x393910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_393914:
    // 0x393914: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x393914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_393918:
    // 0x393918: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x393918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39391c:
    // 0x39391c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_393920:
    // 0x393920: 0x40f809  jalr        $v0
label_393924:
    if (ctx->pc == 0x393924u) {
        ctx->pc = 0x393924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393920u;
        // 0x393924: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393928u;
        goto label_393928;
    }
    ctx->pc = 0x393920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393928u);
        ctx->pc = 0x393924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393920u;
        // 0x393924: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393920u, 0x393928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393928u;
label_393928:
    // 0x393928: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x393928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_39392c:
    // 0x39392c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x39392cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393930:
    // 0x393930: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x393930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393934:
    // 0x393934: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x393934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_393938:
    // 0x393938: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39393c:
    // 0x39393c: 0x3e00008  jr          $ra
label_393940:
    if (ctx->pc == 0x393940u) {
        ctx->pc = 0x393940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39393Cu;
        // 0x393940: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393944u;
        goto label_393944;
    }
    ctx->pc = 0x39393Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39393Cu;
        // 0x393940: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39393Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393944u;
label_393944:
    // 0x393944: 0x0  nop
    ctx->pc = 0x393944u;
    // NOP
label_393948:
    // 0x393948: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x393948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39394c:
    // 0x39394c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39394cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_393950:
    // 0x393950: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x393950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_393954:
    // 0x393954: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x393954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_393958:
    // 0x393958: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x393958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_39395c:
    // 0x39395c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39395cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393960:
    // 0x393960: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x393960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_393964:
    // 0x393964: 0x2442d830  addiu       $v0, $v0, -0x27D0
    ctx->pc = 0x393964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957104));
label_393968:
    // 0x393968: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_39396c:
    // 0x39396c: 0x2463d860  addiu       $v1, $v1, -0x27A0
    ctx->pc = 0x39396cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957152));
label_393970:
    // 0x393970: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x393970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_393974:
    // 0x393974: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x393974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_393978:
    // 0x393978: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x393978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_39397c:
    // 0x39397c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x39397cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393980:
    // 0x393980: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x393980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_393984:
    // 0x393984: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x393984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_393988:
    // 0x393988: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x393988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_39398c:
    // 0x39398c: 0xc11703a  jal         func_45C0E8
label_393990:
    if (ctx->pc == 0x393990u) {
        ctx->pc = 0x393990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39398Cu;
        // 0x393990: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393994u;
        goto label_393994;
    }
    ctx->pc = 0x39398Cu;
    SET_GPR_U32(ctx, 31, 0x393994u);
    ctx->pc = 0x393990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39398Cu;
    // 0x393990: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x39398Cu, 0x393994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393994u;
label_393994:
    // 0x393994: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x393994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393998:
    // 0x393998: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_39399c:
    if (ctx->pc == 0x39399Cu) {
        ctx->pc = 0x39399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393998u;
        // 0x39399c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3939A0u;
        goto label_3939a0;
    }
    ctx->pc = 0x393998u;
    {
        const bool branch_taken_0x393998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x393998) {
            ctx->pc = 0x39399Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393998u;
            // 0x39399c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3939ACu;
            goto label_3939ac;
        }
    }
    ctx->pc = 0x3939A0u;
label_3939a0:
    // 0x3939a0: 0xc115d3c  jal         func_4574F0
label_3939a4:
    if (ctx->pc == 0x3939A4u) {
        ctx->pc = 0x3939A8u;
        goto label_3939a8;
    }
    ctx->pc = 0x3939A0u;
    SET_GPR_U32(ctx, 31, 0x3939A8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3939A0u, 0x3939A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939A8u;
label_3939a8:
    // 0x3939a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3939a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3939ac:
    // 0x3939ac: 0xc0de678  jal         func_3799E0
label_3939b0:
    if (ctx->pc == 0x3939B0u) {
        ctx->pc = 0x3939B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3939ACu;
        // 0x3939b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3939B4u;
        goto label_3939b4;
    }
    ctx->pc = 0x3939ACu;
    SET_GPR_U32(ctx, 31, 0x3939B4u);
    ctx->pc = 0x3939B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3939ACu;
    // 0x3939b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3799E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3799E0u, 0x3939ACu, 0x3939B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939B4u;
label_3939b4:
    // 0x3939b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3939b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3939b8:
    // 0x3939b8: 0xc0e3ccc  jal         func_38F330
label_3939bc:
    if (ctx->pc == 0x3939BCu) {
        ctx->pc = 0x3939BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3939B8u;
        // 0x3939bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3939C0u;
        goto label_3939c0;
    }
    ctx->pc = 0x3939B8u;
    SET_GPR_U32(ctx, 31, 0x3939C0u);
    ctx->pc = 0x3939BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3939B8u;
    // 0x3939bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3939B8u, 0x3939C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939C0u;
label_3939c0:
    // 0x3939c0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3939c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3939c4:
    // 0x3939c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3939c8:
    if (ctx->pc == 0x3939C8u) {
        ctx->pc = 0x3939C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3939C4u;
        // 0x3939c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3939CCu;
        goto label_3939cc;
    }
    ctx->pc = 0x3939C4u;
    {
        const bool branch_taken_0x3939c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3939c4) {
            ctx->pc = 0x3939C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3939C4u;
            // 0x3939c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3939D8u;
            goto label_3939d8;
        }
    }
    ctx->pc = 0x3939CCu;
label_3939cc:
    // 0x3939cc: 0xc115cfa  jal         func_4573E8
label_3939d0:
    if (ctx->pc == 0x3939D0u) {
        ctx->pc = 0x3939D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3939CCu;
        // 0x3939d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3939D4u;
        goto label_3939d4;
    }
    ctx->pc = 0x3939CCu;
    SET_GPR_U32(ctx, 31, 0x3939D4u);
    ctx->pc = 0x3939D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3939CCu;
    // 0x3939d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3939CCu, 0x3939D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939D4u;
label_3939d4:
    // 0x3939d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3939d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3939d8:
    // 0x3939d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3939d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3939dc:
    // 0x3939dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3939dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3939e0:
    // 0x3939e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3939e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3939e4:
    // 0x3939e4: 0x3e00008  jr          $ra
label_3939e8:
    if (ctx->pc == 0x3939E8u) {
        ctx->pc = 0x3939E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3939E4u;
        // 0x3939e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3939ECu;
        goto label_3939ec;
    }
    ctx->pc = 0x3939E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3939E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3939E4u;
        // 0x3939e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3939E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3939ECu;
label_3939ec:
    // 0x3939ec: 0x0  nop
    ctx->pc = 0x3939ecu;
    // NOP
}
