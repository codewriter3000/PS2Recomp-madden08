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

// Function: sub_004B5238
// Address: 0x4b5238 - 0x4b5370
void sub_004B5238_0x4b5238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B5238_0x4b5238");
#endif

    switch (ctx->pc) {
        case 0x4b52bcu: goto label_4b52bc;
        case 0x4b52d4u: goto label_4b52d4;
        case 0x4b5300u: goto label_4b5300;
        case 0x4b5330u: goto label_4b5330;
        case 0x4b534cu: goto label_4b534c;
        default: break;
    }

    ctx->pc = 0x4b5238u;

    // 0x4b5238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b5238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b523c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x4b523cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4b5240: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b5240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b5244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b5244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b5248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b524c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b524cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b5250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b5254: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4b5254u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b5258: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5258u;
    {
        const bool branch_taken_0x4b5258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5258u;
        // 0x4b525c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5258) {
            ctx->pc = 0x4B526Cu;
            goto label_4b526c;
        }
    }
    ctx->pc = 0x4B5260u;
    // 0x4b5260: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4b5260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4b5264: 0x1482003c  bne         $a0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4B5264u;
    {
        const bool branch_taken_0x4b5264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5264u;
        // 0x4b5268: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5264) {
            ctx->pc = 0x4B5358u;
            goto label_4b5358;
        }
    }
    ctx->pc = 0x4B526Cu;
label_4b526c:
    // 0x4b526c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x4b526cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x4b5270: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4b5270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b5274: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4B5274u;
    {
        const bool branch_taken_0x4b5274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5274u;
        // 0x4b5278: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5274) {
            ctx->pc = 0x4B5354u;
            goto label_4b5354;
        }
    }
    ctx->pc = 0x4B527Cu;
    // 0x4b527c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b527cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b5280: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b5280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b5284: 0x244200d0  addiu       $v0, $v0, 0xD0
    ctx->pc = 0x4b5284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x4b5288: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b528c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b528cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b5290: 0x800008  jr          $a0
    ctx->pc = 0x4B5290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B5298u: goto label_4b5298;
            case 0x4B52A4u: goto label_4b52a4;
            case 0x4B52B0u: goto label_4b52b0;
            case 0x4B52C4u: goto label_4b52c4;
            case 0x4B52DCu: goto label_4b52dc;
            case 0x4B52E8u: goto label_4b52e8;
            case 0x4B52F4u: goto label_4b52f4;
            case 0x4B5318u: goto label_4b5318;
            case 0x4B5324u: goto label_4b5324;
            case 0x4B533Cu: goto label_4b533c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5290u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B5298u;
label_4b5298:
    // 0x4b5298: 0x90a20f81  lbu         $v0, 0xF81($a1)
    ctx->pc = 0x4b5298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3969)));
    // 0x4b529c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4B529Cu;
    {
        const bool branch_taken_0x4b529c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B529Cu;
        // 0x4b52a0: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b529c) {
            ctx->pc = 0x4B5354u;
            goto label_4b5354;
        }
    }
    ctx->pc = 0x4B52A4u;
label_4b52a4:
    // 0x4b52a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b52a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b52a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B52A8u;
    {
        const bool branch_taken_0x4b52a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B52A8u;
        // 0x4b52ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b52a8) {
            ctx->pc = 0x4B52CCu;
            goto label_4b52cc;
        }
    }
    ctx->pc = 0x4B52B0u;
label_4b52b0:
    // 0x4b52b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b52b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b52b4: 0xc150da2  jal         func_543688
    ctx->pc = 0x4B52B4u;
    SET_GPR_U32(ctx, 31, 0x4B52BCu);
    ctx->pc = 0x4B52B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B52B4u;
    // 0x4b52b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543688u, 0x4B52B4u, 0x4B52BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B52BCu;
label_4b52bc:
    // 0x4b52bc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B52BCu;
    {
        const bool branch_taken_0x4b52bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B52C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B52BCu;
        // 0x4b52c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b52bc) {
            ctx->pc = 0x4B5358u;
            goto label_4b5358;
        }
    }
    ctx->pc = 0x4B52C4u;
label_4b52c4:
    // 0x4b52c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b52c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b52c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4b52c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4b52cc:
    // 0x4b52cc: 0xc150da2  jal         func_543688
    ctx->pc = 0x4B52CCu;
    SET_GPR_U32(ctx, 31, 0x4B52D4u);
    ctx->pc = 0x543688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543688u, 0x4B52CCu, 0x4B52D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B52D4u;
label_4b52d4:
    // 0x4b52d4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4B52D4u;
    {
        const bool branch_taken_0x4b52d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B52D4u;
        // 0x4b52d8: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b52d4) {
            ctx->pc = 0x4B5354u;
            goto label_4b5354;
        }
    }
    ctx->pc = 0x4B52DCu;
label_4b52dc:
    // 0x4b52dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b52dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b52e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4B52E0u;
    {
        const bool branch_taken_0x4b52e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B52E0u;
        // 0x4b52e4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b52e0) {
            ctx->pc = 0x4B5344u;
            goto label_4b5344;
        }
    }
    ctx->pc = 0x4B52E8u;
label_4b52e8:
    // 0x4b52e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b52e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b52ec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4B52ECu;
    {
        const bool branch_taken_0x4b52ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B52F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B52ECu;
        // 0x4b52f0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b52ec) {
            ctx->pc = 0x4B5344u;
            goto label_4b5344;
        }
    }
    ctx->pc = 0x4B52F4u;
label_4b52f4:
    // 0x4b52f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b52f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b52f8: 0xc150da2  jal         func_543688
    ctx->pc = 0x4B52F8u;
    SET_GPR_U32(ctx, 31, 0x4B5300u);
    ctx->pc = 0x4B52FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B52F8u;
    // 0x4b52fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543688u, 0x4B52F8u, 0x4B5300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5300u;
label_4b5300:
    // 0x4b5300: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x4b5300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b5304: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4B5304u;
    {
        const bool branch_taken_0x4b5304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5304u;
        // 0x4b5308: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5304) {
            ctx->pc = 0x4B5358u;
            goto label_4b5358;
        }
    }
    ctx->pc = 0x4B530Cu;
    // 0x4b530c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b530cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5310: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B5310u;
    {
        const bool branch_taken_0x4b5310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5310u;
        // 0x4b5314: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5310) {
            ctx->pc = 0x4B5344u;
            goto label_4b5344;
        }
    }
    ctx->pc = 0x4B5318u;
label_4b5318:
    // 0x4b5318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b5318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b531c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4B531Cu;
    {
        const bool branch_taken_0x4b531c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B531Cu;
        // 0x4b5320: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b531c) {
            ctx->pc = 0x4B5344u;
            goto label_4b5344;
        }
    }
    ctx->pc = 0x4B5324u;
label_4b5324:
    // 0x4b5324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b5324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5328: 0xc150da2  jal         func_543688
    ctx->pc = 0x4B5328u;
    SET_GPR_U32(ctx, 31, 0x4B5330u);
    ctx->pc = 0x4B532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5328u;
    // 0x4b532c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543688u, 0x4B5328u, 0x4B5330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5330u;
label_4b5330:
    // 0x4b5330: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x4b5330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b5334: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B5334u;
    {
        const bool branch_taken_0x4b5334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5334u;
        // 0x4b5338: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5334) {
            ctx->pc = 0x4B5358u;
            goto label_4b5358;
        }
    }
    ctx->pc = 0x4B533Cu;
label_4b533c:
    // 0x4b533c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5340: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4b5340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4b5344:
    // 0x4b5344: 0xc150da2  jal         func_543688
    ctx->pc = 0x4B5344u;
    SET_GPR_U32(ctx, 31, 0x4B534Cu);
    ctx->pc = 0x543688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543688u, 0x4B5344u, 0x4B534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B534Cu;
label_4b534c:
    // 0x4b534c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x4b534cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b5350: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x4b5350u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4b5354:
    // 0x4b5354: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4b5354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b5358:
    // 0x4b5358: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b5358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b535c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b535cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b5360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b5360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b5364: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5364u;
        // 0x4b5368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B536Cu;
    // 0x4b536c: 0x0  nop
    ctx->pc = 0x4b536cu;
    // NOP
}
