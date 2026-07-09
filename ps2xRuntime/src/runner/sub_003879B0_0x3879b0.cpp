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

// Function: sub_003879B0
// Address: 0x3879b0 - 0x387b80
void sub_003879B0_0x3879b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003879B0_0x3879b0");
#endif

    switch (ctx->pc) {
        case 0x3879b0u: goto label_3879b0;
        case 0x3879b4u: goto label_3879b4;
        case 0x3879b8u: goto label_3879b8;
        case 0x3879bcu: goto label_3879bc;
        case 0x3879c0u: goto label_3879c0;
        case 0x3879c4u: goto label_3879c4;
        case 0x3879c8u: goto label_3879c8;
        case 0x3879ccu: goto label_3879cc;
        case 0x3879d0u: goto label_3879d0;
        case 0x3879d4u: goto label_3879d4;
        case 0x3879d8u: goto label_3879d8;
        case 0x3879dcu: goto label_3879dc;
        case 0x3879e0u: goto label_3879e0;
        case 0x3879e4u: goto label_3879e4;
        case 0x3879e8u: goto label_3879e8;
        case 0x3879ecu: goto label_3879ec;
        case 0x3879f0u: goto label_3879f0;
        case 0x3879f4u: goto label_3879f4;
        case 0x3879f8u: goto label_3879f8;
        case 0x3879fcu: goto label_3879fc;
        case 0x387a00u: goto label_387a00;
        case 0x387a04u: goto label_387a04;
        case 0x387a08u: goto label_387a08;
        case 0x387a0cu: goto label_387a0c;
        case 0x387a10u: goto label_387a10;
        case 0x387a14u: goto label_387a14;
        case 0x387a18u: goto label_387a18;
        case 0x387a1cu: goto label_387a1c;
        case 0x387a20u: goto label_387a20;
        case 0x387a24u: goto label_387a24;
        case 0x387a28u: goto label_387a28;
        case 0x387a2cu: goto label_387a2c;
        case 0x387a30u: goto label_387a30;
        case 0x387a34u: goto label_387a34;
        case 0x387a38u: goto label_387a38;
        case 0x387a3cu: goto label_387a3c;
        case 0x387a40u: goto label_387a40;
        case 0x387a44u: goto label_387a44;
        case 0x387a48u: goto label_387a48;
        case 0x387a4cu: goto label_387a4c;
        case 0x387a50u: goto label_387a50;
        case 0x387a54u: goto label_387a54;
        case 0x387a58u: goto label_387a58;
        case 0x387a5cu: goto label_387a5c;
        case 0x387a60u: goto label_387a60;
        case 0x387a64u: goto label_387a64;
        case 0x387a68u: goto label_387a68;
        case 0x387a6cu: goto label_387a6c;
        case 0x387a70u: goto label_387a70;
        case 0x387a74u: goto label_387a74;
        case 0x387a78u: goto label_387a78;
        case 0x387a7cu: goto label_387a7c;
        case 0x387a80u: goto label_387a80;
        case 0x387a84u: goto label_387a84;
        case 0x387a88u: goto label_387a88;
        case 0x387a8cu: goto label_387a8c;
        case 0x387a90u: goto label_387a90;
        case 0x387a94u: goto label_387a94;
        case 0x387a98u: goto label_387a98;
        case 0x387a9cu: goto label_387a9c;
        case 0x387aa0u: goto label_387aa0;
        case 0x387aa4u: goto label_387aa4;
        case 0x387aa8u: goto label_387aa8;
        case 0x387aacu: goto label_387aac;
        case 0x387ab0u: goto label_387ab0;
        case 0x387ab4u: goto label_387ab4;
        case 0x387ab8u: goto label_387ab8;
        case 0x387abcu: goto label_387abc;
        case 0x387ac0u: goto label_387ac0;
        case 0x387ac4u: goto label_387ac4;
        case 0x387ac8u: goto label_387ac8;
        case 0x387accu: goto label_387acc;
        case 0x387ad0u: goto label_387ad0;
        case 0x387ad4u: goto label_387ad4;
        case 0x387ad8u: goto label_387ad8;
        case 0x387adcu: goto label_387adc;
        case 0x387ae0u: goto label_387ae0;
        case 0x387ae4u: goto label_387ae4;
        case 0x387ae8u: goto label_387ae8;
        case 0x387aecu: goto label_387aec;
        case 0x387af0u: goto label_387af0;
        case 0x387af4u: goto label_387af4;
        case 0x387af8u: goto label_387af8;
        case 0x387afcu: goto label_387afc;
        case 0x387b00u: goto label_387b00;
        case 0x387b04u: goto label_387b04;
        case 0x387b08u: goto label_387b08;
        case 0x387b0cu: goto label_387b0c;
        case 0x387b10u: goto label_387b10;
        case 0x387b14u: goto label_387b14;
        case 0x387b18u: goto label_387b18;
        case 0x387b1cu: goto label_387b1c;
        case 0x387b20u: goto label_387b20;
        case 0x387b24u: goto label_387b24;
        case 0x387b28u: goto label_387b28;
        case 0x387b2cu: goto label_387b2c;
        case 0x387b30u: goto label_387b30;
        case 0x387b34u: goto label_387b34;
        case 0x387b38u: goto label_387b38;
        case 0x387b3cu: goto label_387b3c;
        case 0x387b40u: goto label_387b40;
        case 0x387b44u: goto label_387b44;
        case 0x387b48u: goto label_387b48;
        case 0x387b4cu: goto label_387b4c;
        case 0x387b50u: goto label_387b50;
        case 0x387b54u: goto label_387b54;
        case 0x387b58u: goto label_387b58;
        case 0x387b5cu: goto label_387b5c;
        case 0x387b60u: goto label_387b60;
        case 0x387b64u: goto label_387b64;
        case 0x387b68u: goto label_387b68;
        case 0x387b6cu: goto label_387b6c;
        case 0x387b70u: goto label_387b70;
        case 0x387b74u: goto label_387b74;
        case 0x387b78u: goto label_387b78;
        case 0x387b7cu: goto label_387b7c;
        default: break;
    }

    ctx->pc = 0x3879b0u;

label_3879b0:
    // 0x3879b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3879b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3879b4:
    // 0x3879b4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3879b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3879b8:
    // 0x3879b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3879b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3879bc:
    // 0x3879bc: 0x24c60878  addiu       $a2, $a2, 0x878
    ctx->pc = 0x3879bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2168));
label_3879c0:
    // 0x3879c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3879c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3879c4:
    // 0x3879c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3879c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3879c8:
    // 0x3879c8: 0xc0e3caa  jal         func_38F2A8
label_3879cc:
    if (ctx->pc == 0x3879CCu) {
        ctx->pc = 0x3879CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3879C8u;
        // 0x3879cc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3879D0u;
        goto label_3879d0;
    }
    ctx->pc = 0x3879C8u;
    SET_GPR_U32(ctx, 31, 0x3879D0u);
    ctx->pc = 0x3879CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3879C8u;
    // 0x3879cc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3879C8u, 0x3879D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3879D0u;
label_3879d0:
    // 0x3879d0: 0xc0de6f0  jal         func_379BC0
label_3879d4:
    if (ctx->pc == 0x3879D4u) {
        ctx->pc = 0x3879D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3879D0u;
        // 0x3879d4: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3879D8u;
        goto label_3879d8;
    }
    ctx->pc = 0x3879D0u;
    SET_GPR_U32(ctx, 31, 0x3879D8u);
    ctx->pc = 0x3879D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3879D0u;
    // 0x3879d4: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379BC0u, 0x3879D0u, 0x3879D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3879D8u;
label_3879d8:
    // 0x3879d8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3879d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3879dc:
    // 0x3879dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3879dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3879e0:
    // 0x3879e0: 0x2463e898  addiu       $v1, $v1, -0x1768
    ctx->pc = 0x3879e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961304));
label_3879e4:
    // 0x3879e4: 0x2442e8b8  addiu       $v0, $v0, -0x1748
    ctx->pc = 0x3879e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961336));
label_3879e8:
    // 0x3879e8: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3879e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3879ec:
    // 0x3879ec: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3879ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3879f0:
    // 0x3879f0: 0x8f845a90  lw          $a0, 0x5A90($gp)
    ctx->pc = 0x3879f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
label_3879f4:
    // 0x3879f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3879f8:
    if (ctx->pc == 0x3879F8u) {
        ctx->pc = 0x3879F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3879F4u;
        // 0x3879f8: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3879FCu;
        goto label_3879fc;
    }
    ctx->pc = 0x3879F4u;
    {
        const bool branch_taken_0x3879f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3879F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3879F4u;
        // 0x3879f8: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3879f4) {
            ctx->pc = 0x387A04u;
            goto label_387a04;
        }
    }
    ctx->pc = 0x3879FCu;
label_3879fc:
    // 0x3879fc: 0xc115d28  jal         func_4574A0
label_387a00:
    if (ctx->pc == 0x387A00u) {
        ctx->pc = 0x387A04u;
        goto label_387a04;
    }
    ctx->pc = 0x3879FCu;
    SET_GPR_U32(ctx, 31, 0x387A04u);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3879FCu, 0x387A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387A04u;
label_387a04:
    // 0x387a04: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x387a04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_387a08:
    // 0x387a08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x387a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_387a0c:
    // 0x387a0c: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x387a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_387a10:
    // 0x387a10: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x387a10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_387a14:
    // 0x387a14: 0xc115d5a  jal         func_457568
label_387a18:
    if (ctx->pc == 0x387A18u) {
        ctx->pc = 0x387A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A14u;
        // 0x387a18: 0x8f845a90  lw          $a0, 0x5A90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387A1Cu;
        goto label_387a1c;
    }
    ctx->pc = 0x387A14u;
    SET_GPR_U32(ctx, 31, 0x387A1Cu);
    ctx->pc = 0x387A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387A14u;
    // 0x387a18: 0x8f845a90  lw          $a0, 0x5A90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x387A14u, 0x387A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387A1Cu;
label_387a1c:
    // 0x387a1c: 0xc0df54c  jal         func_37D530
label_387a20:
    if (ctx->pc == 0x387A20u) {
        ctx->pc = 0x387A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A1Cu;
        // 0x387a20: 0xaf805a90  sw          $zero, 0x5A90($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387A24u;
        goto label_387a24;
    }
    ctx->pc = 0x387A1Cu;
    SET_GPR_U32(ctx, 31, 0x387A24u);
    ctx->pc = 0x387A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387A1Cu;
    // 0x387a20: 0xaf805a90  sw          $zero, 0x5A90($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x387A1Cu, 0x387A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387A24u;
label_387a24:
    // 0x387a24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x387a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_387a28:
    // 0x387a28: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x387a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_387a2c:
    // 0x387a2c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x387a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_387a30:
    // 0x387a30: 0xa0f809  jalr        $a1
label_387a34:
    if (ctx->pc == 0x387A34u) {
        ctx->pc = 0x387A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A30u;
        // 0x387a34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387A38u;
        goto label_387a38;
    }
    ctx->pc = 0x387A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x387A38u);
        ctx->pc = 0x387A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A30u;
        // 0x387a34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387A30u, 0x387A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387A38u;
label_387a38:
    // 0x387a38: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x387a38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_387a3c:
    // 0x387a3c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x387a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_387a40:
    // 0x387a40: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x387a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_387a44:
    // 0x387a44: 0x846401d8  lh          $a0, 0x1D8($v1)
    ctx->pc = 0x387a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 472)));
label_387a48:
    // 0x387a48: 0x8c6201dc  lw          $v0, 0x1DC($v1)
    ctx->pc = 0x387a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 476)));
label_387a4c:
    // 0x387a4c: 0x40f809  jalr        $v0
label_387a50:
    if (ctx->pc == 0x387A50u) {
        ctx->pc = 0x387A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A4Cu;
        // 0x387a50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387A54u;
        goto label_387a54;
    }
    ctx->pc = 0x387A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387A54u);
        ctx->pc = 0x387A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A4Cu;
        // 0x387a50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387A4Cu, 0x387A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387A54u;
label_387a54:
    // 0x387a54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x387a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387a58:
    // 0x387a58: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x387a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_387a5c:
    // 0x387a5c: 0xc115d5a  jal         func_457568
label_387a60:
    if (ctx->pc == 0x387A60u) {
        ctx->pc = 0x387A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A5Cu;
        // 0x387a60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387A64u;
        goto label_387a64;
    }
    ctx->pc = 0x387A5Cu;
    SET_GPR_U32(ctx, 31, 0x387A64u);
    ctx->pc = 0x387A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387A5Cu;
    // 0x387a60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x387A5Cu, 0x387A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387A64u;
label_387a64:
    // 0x387a64: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x387a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_387a68:
    // 0x387a68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x387a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_387a6c:
    // 0x387a6c: 0xc115d5a  jal         func_457568
label_387a70:
    if (ctx->pc == 0x387A70u) {
        ctx->pc = 0x387A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A6Cu;
        // 0x387a70: 0x8f845a90  lw          $a0, 0x5A90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387A74u;
        goto label_387a74;
    }
    ctx->pc = 0x387A6Cu;
    SET_GPR_U32(ctx, 31, 0x387A74u);
    ctx->pc = 0x387A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387A6Cu;
    // 0x387a70: 0x8f845a90  lw          $a0, 0x5A90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x387A6Cu, 0x387A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387A74u;
label_387a74:
    // 0x387a74: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x387a74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387a78:
    // 0x387a78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387a7c:
    // 0x387a7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387a80:
    // 0x387a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387a84:
    // 0x387a84: 0xaf805a90  sw          $zero, 0x5A90($gp)
    ctx->pc = 0x387a84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 0));
label_387a88:
    // 0x387a88: 0x3e00008  jr          $ra
label_387a8c:
    if (ctx->pc == 0x387A8Cu) {
        ctx->pc = 0x387A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A88u;
        // 0x387a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387A90u;
        goto label_387a90;
    }
    ctx->pc = 0x387A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387A88u;
        // 0x387a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387A90u;
label_387a90:
    // 0x387a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387a94:
    // 0x387a94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x387a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_387a98:
    // 0x387a98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387a9c:
    // 0x387a9c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x387a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_387aa0:
    // 0x387aa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387aa4:
    // 0x387aa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x387aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387aa8:
    // 0x387aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387aac:
    // 0x387aac: 0x2442e898  addiu       $v0, $v0, -0x1768
    ctx->pc = 0x387aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961304));
label_387ab0:
    // 0x387ab0: 0x2463e8b8  addiu       $v1, $v1, -0x1748
    ctx->pc = 0x387ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961336));
label_387ab4:
    // 0x387ab4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x387ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_387ab8:
    // 0x387ab8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x387ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_387abc:
    // 0x387abc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x387abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_387ac0:
    // 0x387ac0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_387ac4:
    if (ctx->pc == 0x387AC4u) {
        ctx->pc = 0x387AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387AC0u;
        // 0x387ac4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387AC8u;
        goto label_387ac8;
    }
    ctx->pc = 0x387AC0u;
    {
        const bool branch_taken_0x387ac0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x387AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387AC0u;
        // 0x387ac4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387ac0) {
            ctx->pc = 0x387AECu;
            goto label_387aec;
        }
    }
    ctx->pc = 0x387AC8u;
label_387ac8:
    // 0x387ac8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x387ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_387acc:
    // 0x387acc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x387accu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_387ad0:
    // 0x387ad0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x387ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_387ad4:
    // 0x387ad4: 0x60f809  jalr        $v1
label_387ad8:
    if (ctx->pc == 0x387AD8u) {
        ctx->pc = 0x387AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387AD4u;
        // 0x387ad8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387ADCu;
        goto label_387adc;
    }
    ctx->pc = 0x387AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387ADCu);
        ctx->pc = 0x387AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387AD4u;
        // 0x387ad8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387AD4u, 0x387ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387ADCu;
label_387adc:
    // 0x387adc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x387adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_387ae0:
    // 0x387ae0: 0xc115d5a  jal         func_457568
label_387ae4:
    if (ctx->pc == 0x387AE4u) {
        ctx->pc = 0x387AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387AE0u;
        // 0x387ae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387AE8u;
        goto label_387ae8;
    }
    ctx->pc = 0x387AE0u;
    SET_GPR_U32(ctx, 31, 0x387AE8u);
    ctx->pc = 0x387AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387AE0u;
    // 0x387ae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x387AE0u, 0x387AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387AE8u;
label_387ae8:
    // 0x387ae8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x387ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_387aec:
    // 0x387aec: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x387aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_387af0:
    // 0x387af0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_387af4:
    if (ctx->pc == 0x387AF4u) {
        ctx->pc = 0x387AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387AF0u;
        // 0x387af4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387AF8u;
        goto label_387af8;
    }
    ctx->pc = 0x387AF0u;
    {
        const bool branch_taken_0x387af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x387af0) {
            ctx->pc = 0x387AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387AF0u;
            // 0x387af4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387B04u;
            goto label_387b04;
        }
    }
    ctx->pc = 0x387AF8u;
label_387af8:
    // 0x387af8: 0xc115d3c  jal         func_4574F0
label_387afc:
    if (ctx->pc == 0x387AFCu) {
        ctx->pc = 0x387B00u;
        goto label_387b00;
    }
    ctx->pc = 0x387AF8u;
    SET_GPR_U32(ctx, 31, 0x387B00u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x387AF8u, 0x387B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387B00u;
label_387b00:
    // 0x387b00: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x387b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_387b04:
    // 0x387b04: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_387b08:
    if (ctx->pc == 0x387B08u) {
        ctx->pc = 0x387B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B04u;
        // 0x387b08: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B0Cu;
        goto label_387b0c;
    }
    ctx->pc = 0x387B04u;
    {
        const bool branch_taken_0x387b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x387b04) {
            ctx->pc = 0x387B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387B04u;
            // 0x387b08: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387B18u;
            goto label_387b18;
        }
    }
    ctx->pc = 0x387B0Cu;
label_387b0c:
    // 0x387b0c: 0xc115d3c  jal         func_4574F0
label_387b10:
    if (ctx->pc == 0x387B10u) {
        ctx->pc = 0x387B14u;
        goto label_387b14;
    }
    ctx->pc = 0x387B0Cu;
    SET_GPR_U32(ctx, 31, 0x387B14u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x387B0Cu, 0x387B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387B14u;
label_387b14:
    // 0x387b14: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x387b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_387b18:
    // 0x387b18: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_387b1c:
    if (ctx->pc == 0x387B1Cu) {
        ctx->pc = 0x387B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B18u;
        // 0x387b1c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B20u;
        goto label_387b20;
    }
    ctx->pc = 0x387B18u;
    {
        const bool branch_taken_0x387b18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x387b18) {
            ctx->pc = 0x387B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387B18u;
            // 0x387b1c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387B2Cu;
            goto label_387b2c;
        }
    }
    ctx->pc = 0x387B20u;
label_387b20:
    // 0x387b20: 0xc115d3c  jal         func_4574F0
label_387b24:
    if (ctx->pc == 0x387B24u) {
        ctx->pc = 0x387B28u;
        goto label_387b28;
    }
    ctx->pc = 0x387B20u;
    SET_GPR_U32(ctx, 31, 0x387B28u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x387B20u, 0x387B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387B28u;
label_387b28:
    // 0x387b28: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x387b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_387b2c:
    // 0x387b2c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_387b30:
    if (ctx->pc == 0x387B30u) {
        ctx->pc = 0x387B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B2Cu;
        // 0x387b30: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B34u;
        goto label_387b34;
    }
    ctx->pc = 0x387B2Cu;
    {
        const bool branch_taken_0x387b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x387b2c) {
            ctx->pc = 0x387B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387B2Cu;
            // 0x387b30: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387B40u;
            goto label_387b40;
        }
    }
    ctx->pc = 0x387B34u;
label_387b34:
    // 0x387b34: 0xc115d3c  jal         func_4574F0
label_387b38:
    if (ctx->pc == 0x387B38u) {
        ctx->pc = 0x387B3Cu;
        goto label_387b3c;
    }
    ctx->pc = 0x387B34u;
    SET_GPR_U32(ctx, 31, 0x387B3Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x387B34u, 0x387B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387B3Cu;
label_387b3c:
    // 0x387b3c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x387b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_387b40:
    // 0x387b40: 0xc0de6f6  jal         func_379BD8
label_387b44:
    if (ctx->pc == 0x387B44u) {
        ctx->pc = 0x387B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B40u;
        // 0x387b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B48u;
        goto label_387b48;
    }
    ctx->pc = 0x387B40u;
    SET_GPR_U32(ctx, 31, 0x387B48u);
    ctx->pc = 0x387B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387B40u;
    // 0x387b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379BD8u, 0x387B40u, 0x387B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387B48u;
label_387b48:
    // 0x387b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x387b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_387b4c:
    // 0x387b4c: 0xc0e3ccc  jal         func_38F330
label_387b50:
    if (ctx->pc == 0x387B50u) {
        ctx->pc = 0x387B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B4Cu;
        // 0x387b50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B54u;
        goto label_387b54;
    }
    ctx->pc = 0x387B4Cu;
    SET_GPR_U32(ctx, 31, 0x387B54u);
    ctx->pc = 0x387B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387B4Cu;
    // 0x387b50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x387B4Cu, 0x387B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387B54u;
label_387b54:
    // 0x387b54: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x387b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_387b58:
    // 0x387b58: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_387b5c:
    if (ctx->pc == 0x387B5Cu) {
        ctx->pc = 0x387B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B58u;
        // 0x387b5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B60u;
        goto label_387b60;
    }
    ctx->pc = 0x387B58u;
    {
        const bool branch_taken_0x387b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x387b58) {
            ctx->pc = 0x387B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387B58u;
            // 0x387b5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387B6Cu;
            goto label_387b6c;
        }
    }
    ctx->pc = 0x387B60u;
label_387b60:
    // 0x387b60: 0xc115cfa  jal         func_4573E8
label_387b64:
    if (ctx->pc == 0x387B64u) {
        ctx->pc = 0x387B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B60u;
        // 0x387b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B68u;
        goto label_387b68;
    }
    ctx->pc = 0x387B60u;
    SET_GPR_U32(ctx, 31, 0x387B68u);
    ctx->pc = 0x387B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387B60u;
    // 0x387b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x387B60u, 0x387B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387B68u;
label_387b68:
    // 0x387b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387b6c:
    // 0x387b6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387b70:
    // 0x387b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387b74:
    // 0x387b74: 0x3e00008  jr          $ra
label_387b78:
    if (ctx->pc == 0x387B78u) {
        ctx->pc = 0x387B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B74u;
        // 0x387b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387B7Cu;
        goto label_387b7c;
    }
    ctx->pc = 0x387B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387B74u;
        // 0x387b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387B7Cu;
label_387b7c:
    // 0x387b7c: 0x0  nop
    ctx->pc = 0x387b7cu;
    // NOP
}
