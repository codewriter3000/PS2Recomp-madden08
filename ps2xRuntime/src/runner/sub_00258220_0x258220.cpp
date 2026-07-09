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

// Function: sub_00258220
// Address: 0x258220 - 0x258338
void sub_00258220_0x258220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258220_0x258220");
#endif

    switch (ctx->pc) {
        case 0x25826cu: goto label_25826c;
        case 0x25827cu: goto label_25827c;
        case 0x25828cu: goto label_25828c;
        case 0x2582a0u: goto label_2582a0;
        case 0x2582e0u: goto label_2582e0;
        case 0x2582f0u: goto label_2582f0;
        case 0x258300u: goto label_258300;
        case 0x258310u: goto label_258310;
        default: break;
    }

    ctx->pc = 0x258220u;

    // 0x258220: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x258220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x258224: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258224u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x258228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25822c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25822cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x258230: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x258230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x258234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258238: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x258238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25823c: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x25823cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x258240: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x258240u;
    {
        const bool branch_taken_0x258240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258240u;
        // 0x258244: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258240) {
            ctx->pc = 0x258318u;
            goto label_258318;
        }
    }
    ctx->pc = 0x258248u;
    // 0x258248: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x258248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25824c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25824cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x258250: 0x24425440  addiu       $v0, $v0, 0x5440
    ctx->pc = 0x258250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21568));
    // 0x258254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x258254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x258258: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x258258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25825c: 0x800008  jr          $a0
    ctx->pc = 0x25825Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x258264u: goto label_258264;
            case 0x258274u: goto label_258274;
            case 0x258284u: goto label_258284;
            case 0x258294u: goto label_258294;
            case 0x2582A8u: goto label_2582a8;
            case 0x2582D4u: goto label_2582d4;
            case 0x2582E8u: goto label_2582e8;
            case 0x2582F8u: goto label_2582f8;
            case 0x258308u: goto label_258308;
            case 0x258318u: goto label_258318;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25825Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x258264u;
label_258264:
    // 0x258264: 0xc095f0c  jal         func_257C30
    ctx->pc = 0x258264u;
    SET_GPR_U32(ctx, 31, 0x25826Cu);
    ctx->pc = 0x257C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C30u, 0x258264u, 0x25826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25826Cu;
label_25826c:
    // 0x25826c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x25826Cu;
    {
        const bool branch_taken_0x25826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25826Cu;
        // 0x258270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25826c) {
            ctx->pc = 0x258324u;
            goto label_258324;
        }
    }
    ctx->pc = 0x258274u;
label_258274:
    // 0x258274: 0xc095f1c  jal         func_257C70
    ctx->pc = 0x258274u;
    SET_GPR_U32(ctx, 31, 0x25827Cu);
    ctx->pc = 0x257C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C70u, 0x258274u, 0x25827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25827Cu;
label_25827c:
    // 0x25827c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x25827Cu;
    {
        const bool branch_taken_0x25827c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25827Cu;
        // 0x258280: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25827c) {
            ctx->pc = 0x258324u;
            goto label_258324;
        }
    }
    ctx->pc = 0x258284u;
label_258284:
    // 0x258284: 0xc095fee  jal         func_257FB8
    ctx->pc = 0x258284u;
    SET_GPR_U32(ctx, 31, 0x25828Cu);
    ctx->pc = 0x258288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258284u;
    // 0x258288: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257FB8u, 0x258284u, 0x25828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25828Cu;
label_25828c:
    // 0x25828c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x25828Cu;
    {
        const bool branch_taken_0x25828c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25828Cu;
        // 0x258290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25828c) {
            ctx->pc = 0x258320u;
            goto label_258320;
        }
    }
    ctx->pc = 0x258294u;
label_258294:
    // 0x258294: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x258294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x258298: 0xc096012  jal         func_258048
    ctx->pc = 0x258298u;
    SET_GPR_U32(ctx, 31, 0x2582A0u);
    ctx->pc = 0x25829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258298u;
    // 0x25829c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258048u, 0x258298u, 0x2582A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582A0u;
label_2582a0:
    // 0x2582a0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2582A0u;
    {
        const bool branch_taken_0x2582a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2582A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582A0u;
        // 0x2582a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2582a0) {
            ctx->pc = 0x258324u;
            goto label_258324;
        }
    }
    ctx->pc = 0x2582A8u;
label_2582a8:
    // 0x2582a8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2582a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2582ac: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x2582acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x2582b0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2582b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2582b4: 0x24847408  addiu       $a0, $a0, 0x7408
    ctx->pc = 0x2582b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29704));
    // 0x2582b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2582b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2582bc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2582bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2582c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2582c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2582c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2582c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2582c8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2582c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2582cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2582CCu;
    {
        const bool branch_taken_0x2582cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2582D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582CCu;
        // 0x2582d0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2582cc) {
            ctx->pc = 0x258320u;
            goto label_258320;
        }
    }
    ctx->pc = 0x2582D4u;
label_2582d4:
    // 0x2582d4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2582d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2582d8: 0xc09607a  jal         func_2581E8
    ctx->pc = 0x2582D8u;
    SET_GPR_U32(ctx, 31, 0x2582E0u);
    ctx->pc = 0x2582DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2582D8u;
    // 0x2582dc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2581E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2581E8u, 0x2582D8u, 0x2582E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582E0u;
label_2582e0:
    // 0x2582e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2582E0u;
    {
        const bool branch_taken_0x2582e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2582E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582E0u;
        // 0x2582e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2582e0) {
            ctx->pc = 0x258320u;
            goto label_258320;
        }
    }
    ctx->pc = 0x2582E8u;
label_2582e8:
    // 0x2582e8: 0xc09605c  jal         func_258170
    ctx->pc = 0x2582E8u;
    SET_GPR_U32(ctx, 31, 0x2582F0u);
    ctx->pc = 0x258170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258170u, 0x2582E8u, 0x2582F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582F0u;
label_2582f0:
    // 0x2582f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2582F0u;
    {
        const bool branch_taken_0x2582f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2582F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582F0u;
        // 0x2582f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2582f0) {
            ctx->pc = 0x258320u;
            goto label_258320;
        }
    }
    ctx->pc = 0x2582F8u;
label_2582f8:
    // 0x2582f8: 0xc095f60  jal         func_257D80
    ctx->pc = 0x2582F8u;
    SET_GPR_U32(ctx, 31, 0x258300u);
    ctx->pc = 0x257D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257D80u, 0x2582F8u, 0x258300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258300u;
label_258300:
    // 0x258300: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x258300u;
    {
        const bool branch_taken_0x258300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258300u;
        // 0x258304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258300) {
            ctx->pc = 0x258324u;
            goto label_258324;
        }
    }
    ctx->pc = 0x258308u;
label_258308:
    // 0x258308: 0xc09606e  jal         func_2581B8
    ctx->pc = 0x258308u;
    SET_GPR_U32(ctx, 31, 0x258310u);
    ctx->pc = 0x25830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258308u;
    // 0x25830c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2581B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2581B8u, 0x258308u, 0x258310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258310u;
label_258310:
    // 0x258310: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x258310u;
    {
        const bool branch_taken_0x258310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258310u;
        // 0x258314: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258310) {
            ctx->pc = 0x258320u;
            goto label_258320;
        }
    }
    ctx->pc = 0x258318u;
label_258318:
    // 0x258318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x258318u;
    {
        const bool branch_taken_0x258318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258318u;
        // 0x25831c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258318) {
            ctx->pc = 0x258324u;
            goto label_258324;
        }
    }
    ctx->pc = 0x258320u;
label_258320:
    // 0x258320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_258324:
    // 0x258324: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x258324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25832c: 0x3e00008  jr          $ra
    ctx->pc = 0x25832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25832Cu;
        // 0x258330: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25832Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258334u;
    // 0x258334: 0x0  nop
    ctx->pc = 0x258334u;
    // NOP
}
