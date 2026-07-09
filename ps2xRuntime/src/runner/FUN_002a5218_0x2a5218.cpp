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

// Function: FUN_002a5218
// Address: 0x2a5218 - 0x2a53e8
void FUN_002a5218_0x2a5218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a5218_0x2a5218");
#endif

    switch (ctx->pc) {
        case 0x2a522cu: goto label_2a522c;
        case 0x2a523cu: goto label_2a523c;
        case 0x2a5274u: goto label_2a5274;
        case 0x2a52acu: goto label_2a52ac;
        case 0x2a52e0u: goto label_2a52e0;
        case 0x2a530cu: goto label_2a530c;
        case 0x2a5350u: goto label_2a5350;
        case 0x2a5384u: goto label_2a5384;
        case 0x2a53c8u: goto label_2a53c8;
        default: break;
    }

    ctx->pc = 0x2a5218u;

    // 0x2a5218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a5218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a521c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a521cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a5220: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a5220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a5224: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x2A5224u;
    SET_GPR_U32(ctx, 31, 0x2A522Cu);
    ctx->pc = 0x2A5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5224u;
    // 0x2a5228: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x2A5224u, 0x2A522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A522Cu;
label_2a522c:
    // 0x2a522c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a522cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5230: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a5230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5234: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x2A5234u;
    SET_GPR_U32(ctx, 31, 0x2A523Cu);
    ctx->pc = 0x2A5238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5234u;
    // 0x2a5238: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x2A5234u, 0x2A523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A523Cu;
label_2a523c:
    // 0x2a523c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2a523cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a5240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a5240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5244: 0x97a50002  lhu         $a1, 0x2($sp)
    ctx->pc = 0x2a5244u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x2a5248: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2a5248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2a524c: 0xa382fd78  sb          $v0, -0x288($gp)
    ctx->pc = 0x2a524cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a5250: 0xaf83fd80  sw          $v1, -0x280($gp)
    ctx->pc = 0x2a5250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966656), GPR_U32(ctx, 3));
    // 0x2a5254: 0x14a40009  bne         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5254u;
    {
        const bool branch_taken_0x2a5254 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x2A5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5254u;
        // 0x2a5258: 0xaf83fd7c  sw          $v1, -0x284($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294966652), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5254) {
            ctx->pc = 0x2A527Cu;
            goto label_2a527c;
        }
    }
    ctx->pc = 0x2A525Cu;
    // 0x2a525c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a525cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5260: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a5260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a5264: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A5264u;
    {
        const bool branch_taken_0x2a5264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5264u;
        // 0x2a5268: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5264) {
            ctx->pc = 0x2A5280u;
            goto label_2a5280;
        }
    }
    ctx->pc = 0x2A526Cu;
    // 0x2a526c: 0xc0aa004  jal         func_2A8010
    ctx->pc = 0x2A526Cu;
    SET_GPR_U32(ctx, 31, 0x2A5274u);
    ctx->pc = 0x2A5270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A526Cu;
    // 0x2a5270: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8010u, 0x2A526Cu, 0x2A5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5274u;
label_2a5274:
    // 0x2a5274: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2A5274u;
    {
        const bool branch_taken_0x2a5274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5274u;
        // 0x2a5278: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5274) {
            ctx->pc = 0x2A53CCu;
            goto label_2a53cc;
        }
    }
    ctx->pc = 0x2A527Cu;
label_2a527c:
    // 0x2a527c: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x2a527cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_2a5280:
    // 0x2a5280: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a5280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5284: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2A5284u;
    {
        const bool branch_taken_0x2a5284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A5288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5284u;
        // 0x2a5288: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5284) {
            ctx->pc = 0x2A52B4u;
            goto label_2a52b4;
        }
    }
    ctx->pc = 0x2A528Cu;
    // 0x2a528c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a528cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5290: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a5290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a5294: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5294u;
    {
        const bool branch_taken_0x2a5294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5294u;
        // 0x2a5298: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5294) {
            ctx->pc = 0x2A52A4u;
            goto label_2a52a4;
        }
    }
    ctx->pc = 0x2A529Cu;
    // 0x2a529c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A529Cu;
    {
        const bool branch_taken_0x2a529c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A529Cu;
        // 0x2a52a0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a529c) {
            ctx->pc = 0x2A52B8u;
            goto label_2a52b8;
        }
    }
    ctx->pc = 0x2A52A4u;
label_2a52a4:
    // 0x2a52a4: 0xc0a13a2  jal         func_284E88
    ctx->pc = 0x2A52A4u;
    SET_GPR_U32(ctx, 31, 0x2A52ACu);
    ctx->pc = 0x2A52A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A52A4u;
    // 0x2a52a8: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x284E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284E88u, 0x2A52A4u, 0x2A52ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A52ACu;
label_2a52ac:
    // 0x2a52ac: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2A52ACu;
    {
        const bool branch_taken_0x2a52ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A52B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A52ACu;
        // 0x2a52b0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a52ac) {
            ctx->pc = 0x2A53CCu;
            goto label_2a53cc;
        }
    }
    ctx->pc = 0x2A52B4u;
label_2a52b4:
    // 0x2a52b4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2a52b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_2a52b8:
    // 0x2a52b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a52b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a52bc: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A52BCu;
    {
        const bool branch_taken_0x2a52bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A52C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A52BCu;
        // 0x2a52c0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a52bc) {
            ctx->pc = 0x2A52CCu;
            goto label_2a52cc;
        }
    }
    ctx->pc = 0x2A52C4u;
    // 0x2a52c4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A52C4u;
    {
        const bool branch_taken_0x2a52c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A52C4u;
        // 0x2a52c8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a52c4) {
            ctx->pc = 0x2A52E8u;
            goto label_2a52e8;
        }
    }
    ctx->pc = 0x2A52CCu;
label_2a52cc:
    // 0x2a52cc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a52ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a52d0: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A52D0u;
    {
        const bool branch_taken_0x2a52d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2A52D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A52D0u;
        // 0x2a52d4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a52d0) {
            ctx->pc = 0x2A52E8u;
            goto label_2a52e8;
        }
    }
    ctx->pc = 0x2A52D8u;
    // 0x2a52d8: 0xc091ae8  jal         func_246BA0
    ctx->pc = 0x2A52D8u;
    SET_GPR_U32(ctx, 31, 0x2A52E0u);
    ctx->pc = 0x2A52DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A52D8u;
    // 0x2a52dc: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x246BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246BA0u, 0x2A52D8u, 0x2A52E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A52E0u;
label_2a52e0:
    // 0x2a52e0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2A52E0u;
    {
        const bool branch_taken_0x2a52e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A52E0u;
        // 0x2a52e4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a52e0) {
            ctx->pc = 0x2A53CCu;
            goto label_2a53cc;
        }
    }
    ctx->pc = 0x2A52E8u;
label_2a52e8:
    // 0x2a52e8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x2a52e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2a52ec: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A52ECu;
    {
        const bool branch_taken_0x2a52ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A52F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A52ECu;
        // 0x2a52f0: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a52ec) {
            ctx->pc = 0x2A5314u;
            goto label_2a5314;
        }
    }
    ctx->pc = 0x2A52F4u;
    // 0x2a52f4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a52f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a52f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a52f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a52fc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A52FCu;
    {
        const bool branch_taken_0x2a52fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A52FCu;
        // 0x2a5300: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a52fc) {
            ctx->pc = 0x2A5318u;
            goto label_2a5318;
        }
    }
    ctx->pc = 0x2A5304u;
    // 0x2a5304: 0xc0a9a50  jal         func_2A6940
    ctx->pc = 0x2A5304u;
    SET_GPR_U32(ctx, 31, 0x2A530Cu);
    ctx->pc = 0x2A5308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5304u;
    // 0x2a5308: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6940u, 0x2A5304u, 0x2A530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A530Cu;
label_2a530c:
    // 0x2a530c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2A530Cu;
    {
        const bool branch_taken_0x2a530c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A530Cu;
        // 0x2a5310: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a530c) {
            ctx->pc = 0x2A53CCu;
            goto label_2a53cc;
        }
    }
    ctx->pc = 0x2A5314u;
label_2a5314:
    // 0x2a5314: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x2a5314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2a5318:
    // 0x2a5318: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5318u;
    {
        const bool branch_taken_0x2a5318 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5318u;
        // 0x2a531c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5318) {
            ctx->pc = 0x2A5330u;
            goto label_2a5330;
        }
    }
    ctx->pc = 0x2A5320u;
    // 0x2a5320: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5320u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5324: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a5324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a5328: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A5328u;
    {
        const bool branch_taken_0x2a5328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5328u;
        // 0x2a532c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5328) {
            ctx->pc = 0x2A5348u;
            goto label_2a5348;
        }
    }
    ctx->pc = 0x2A5330u;
label_2a5330:
    // 0x2a5330: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5330u;
    {
        const bool branch_taken_0x2a5330 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5330u;
        // 0x2a5334: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5330) {
            ctx->pc = 0x2A5358u;
            goto label_2a5358;
        }
    }
    ctx->pc = 0x2A5338u;
    // 0x2a5338: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5338u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a533c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a5340: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5340u;
    {
        const bool branch_taken_0x2a5340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5340u;
        // 0x2a5344: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5340) {
            ctx->pc = 0x2A5358u;
            goto label_2a5358;
        }
    }
    ctx->pc = 0x2A5348u;
label_2a5348:
    // 0x2a5348: 0xc1b45ea  jal         func_6D17A8
    ctx->pc = 0x2A5348u;
    SET_GPR_U32(ctx, 31, 0x2A5350u);
    ctx->pc = 0x2A534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5348u;
    // 0x2a534c: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D17A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D17A8u, 0x2A5348u, 0x2A5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5350u;
label_2a5350:
    // 0x2a5350: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2A5350u;
    {
        const bool branch_taken_0x2a5350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5350u;
        // 0x2a5354: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5350) {
            ctx->pc = 0x2A53CCu;
            goto label_2a53cc;
        }
    }
    ctx->pc = 0x2A5358u;
label_2a5358:
    // 0x2a5358: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2a5358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a535c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A535Cu;
    {
        const bool branch_taken_0x2a535c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A535Cu;
        // 0x2a5360: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a535c) {
            ctx->pc = 0x2A536Cu;
            goto label_2a536c;
        }
    }
    ctx->pc = 0x2A5364u;
    // 0x2a5364: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5364u;
    {
        const bool branch_taken_0x2a5364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5364u;
        // 0x2a5368: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5364) {
            ctx->pc = 0x2A538Cu;
            goto label_2a538c;
        }
    }
    ctx->pc = 0x2A536Cu;
label_2a536c:
    // 0x2a536c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a536cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5370: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a5370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a5374: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5374u;
    {
        const bool branch_taken_0x2a5374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5374u;
        // 0x2a5378: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5374) {
            ctx->pc = 0x2A538Cu;
            goto label_2a538c;
        }
    }
    ctx->pc = 0x2A537Cu;
    // 0x2a537c: 0xc092e86  jal         func_24BA18
    ctx->pc = 0x2A537Cu;
    SET_GPR_U32(ctx, 31, 0x2A5384u);
    ctx->pc = 0x2A5380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A537Cu;
    // 0x2a5380: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA18u, 0x2A537Cu, 0x2A5384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5384u;
label_2a5384:
    // 0x2a5384: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A5384u;
    {
        const bool branch_taken_0x2a5384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5384u;
        // 0x2a5388: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5384) {
            ctx->pc = 0x2A53CCu;
            goto label_2a53cc;
        }
    }
    ctx->pc = 0x2A538Cu;
label_2a538c:
    // 0x2a538c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a538cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a5390: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5390u;
    {
        const bool branch_taken_0x2a5390 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5390u;
        // 0x2a5394: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5390) {
            ctx->pc = 0x2A53A8u;
            goto label_2a53a8;
        }
    }
    ctx->pc = 0x2A5398u;
    // 0x2a5398: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5398u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a539c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a539cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a53a0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A53A0u;
    {
        const bool branch_taken_0x2a53a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A53A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A53A0u;
        // 0x2a53a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a53a0) {
            ctx->pc = 0x2A53C0u;
            goto label_2a53c0;
        }
    }
    ctx->pc = 0x2A53A8u;
label_2a53a8:
    // 0x2a53a8: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A53A8u;
    {
        const bool branch_taken_0x2a53a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a53a8) {
            ctx->pc = 0x2A53ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A53A8u;
            // 0x2a53ac: 0xa380fd78  sb          $zero, -0x288($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A53D4u;
            goto label_2a53d4;
        }
    }
    ctx->pc = 0x2A53B0u;
    // 0x2a53b0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a53b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a53b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a53b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a53b8: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A53B8u;
    {
        const bool branch_taken_0x2a53b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a53b8) {
            ctx->pc = 0x2A53BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A53B8u;
            // 0x2a53bc: 0xa380fd78  sb          $zero, -0x288($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A53D4u;
            goto label_2a53d4;
        }
    }
    ctx->pc = 0x2A53C0u;
label_2a53c0:
    // 0x2a53c0: 0xc0a2bf4  jal         func_28AFD0
    ctx->pc = 0x2A53C0u;
    SET_GPR_U32(ctx, 31, 0x2A53C8u);
    ctx->pc = 0x2A53C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A53C0u;
    // 0x2a53c4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AFD0u, 0x2A53C0u, 0x2A53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A53C8u;
label_2a53c8:
    // 0x2a53c8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2a53c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2a53cc:
    // 0x2a53cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a53ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a53d0: 0xaf83fd88  sw          $v1, -0x278($gp)
    ctx->pc = 0x2a53d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966664), GPR_U32(ctx, 3));
label_2a53d4:
    // 0x2a53d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a53d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a53d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a53d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a53dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a53dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a53e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A53E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A53E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A53E0u;
        // 0x2a53e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A53E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A53E8u;
}
