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

// Function: sub_00785128
// Address: 0x785128 - 0x7851b8
void sub_00785128_0x785128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785128_0x785128");
#endif

    switch (ctx->pc) {
        case 0x785128u: goto label_785128;
        case 0x78512cu: goto label_78512c;
        case 0x785130u: goto label_785130;
        case 0x785134u: goto label_785134;
        case 0x785138u: goto label_785138;
        case 0x78513cu: goto label_78513c;
        case 0x785140u: goto label_785140;
        case 0x785144u: goto label_785144;
        case 0x785148u: goto label_785148;
        case 0x78514cu: goto label_78514c;
        case 0x785150u: goto label_785150;
        case 0x785154u: goto label_785154;
        case 0x785158u: goto label_785158;
        case 0x78515cu: goto label_78515c;
        case 0x785160u: goto label_785160;
        case 0x785164u: goto label_785164;
        case 0x785168u: goto label_785168;
        case 0x78516cu: goto label_78516c;
        case 0x785170u: goto label_785170;
        case 0x785174u: goto label_785174;
        case 0x785178u: goto label_785178;
        case 0x78517cu: goto label_78517c;
        case 0x785180u: goto label_785180;
        case 0x785184u: goto label_785184;
        case 0x785188u: goto label_785188;
        case 0x78518cu: goto label_78518c;
        case 0x785190u: goto label_785190;
        case 0x785194u: goto label_785194;
        case 0x785198u: goto label_785198;
        case 0x78519cu: goto label_78519c;
        case 0x7851a0u: goto label_7851a0;
        case 0x7851a4u: goto label_7851a4;
        case 0x7851a8u: goto label_7851a8;
        case 0x7851acu: goto label_7851ac;
        case 0x7851b0u: goto label_7851b0;
        case 0x7851b4u: goto label_7851b4;
        default: break;
    }

    ctx->pc = 0x785128u;

label_785128:
    // 0x785128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x785128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78512c:
    // 0x78512c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78512cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_785130:
    // 0x785130: 0xc1f200a  jal         func_7C8028
label_785134:
    if (ctx->pc == 0x785134u) {
        ctx->pc = 0x785138u;
        goto label_785138;
    }
    ctx->pc = 0x785130u;
    SET_GPR_U32(ctx, 31, 0x785138u);
    ctx->pc = 0x7C8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8028u, 0x785130u, 0x785138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785138u;
label_785138:
    // 0x785138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x785138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78513c:
    // 0x78513c: 0x3e00008  jr          $ra
label_785140:
    if (ctx->pc == 0x785140u) {
        ctx->pc = 0x785140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78513Cu;
        // 0x785140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785144u;
        goto label_785144;
    }
    ctx->pc = 0x78513Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78513Cu;
        // 0x785140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78513Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785144u;
label_785144:
    // 0x785144: 0x0  nop
    ctx->pc = 0x785144u;
    // NOP
label_785148:
    // 0x785148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x785148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_78514c:
    // 0x78514c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x78514cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_785150:
    // 0x785150: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x785150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_785154:
    // 0x785154: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_785158:
    if (ctx->pc == 0x785158u) {
        ctx->pc = 0x785158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785154u;
        // 0x785158: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78515Cu;
        goto label_78515c;
    }
    ctx->pc = 0x785154u;
    {
        const bool branch_taken_0x785154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x785158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785154u;
        // 0x785158: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785154) {
            ctx->pc = 0x78516Cu;
            goto label_78516c;
        }
    }
    ctx->pc = 0x78515Cu;
label_78515c:
    // 0x78515c: 0x84c30004  lh          $v1, 0x4($a2)
    ctx->pc = 0x78515cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_785160:
    // 0x785160: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x785160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_785164:
    // 0x785164: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_785168:
    if (ctx->pc == 0x785168u) {
        ctx->pc = 0x785168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785164u;
        // 0x785168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78516Cu;
        goto label_78516c;
    }
    ctx->pc = 0x785164u;
    {
        const bool branch_taken_0x785164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x785168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785164u;
        // 0x785168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785164) {
            ctx->pc = 0x7851A4u;
            goto label_7851a4;
        }
    }
    ctx->pc = 0x78516Cu;
label_78516c:
    // 0x78516c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x78516cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_785170:
    // 0x785170: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x785170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_785174:
    // 0x785174: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_785178:
    if (ctx->pc == 0x785178u) {
        ctx->pc = 0x78517Cu;
        goto label_78517c;
    }
    ctx->pc = 0x785174u;
    {
        const bool branch_taken_0x785174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x785174) {
            ctx->pc = 0x785184u;
            goto label_785184;
        }
    }
    ctx->pc = 0x78517Cu;
label_78517c:
    // 0x78517c: 0x10000009  b           . + 4 + (0x9 << 2)
label_785180:
    if (ctx->pc == 0x785180u) {
        ctx->pc = 0x785180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78517Cu;
        // 0x785180: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785184u;
        goto label_785184;
    }
    ctx->pc = 0x78517Cu;
    {
        const bool branch_taken_0x78517c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78517Cu;
        // 0x785180: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78517c) {
            ctx->pc = 0x7851A4u;
            goto label_7851a4;
        }
    }
    ctx->pc = 0x785184u;
label_785184:
    // 0x785184: 0xa0f809  jalr        $a1
label_785188:
    if (ctx->pc == 0x785188u) {
        ctx->pc = 0x78518Cu;
        goto label_78518c;
    }
    ctx->pc = 0x785184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x78518Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785184u, 0x78518Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78518Cu;
label_78518c:
    // 0x78518c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x78518cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_785190:
    // 0x785190: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x785190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_785194:
    // 0x785194: 0xc1e1b7e  jal         func_786DF8
label_785198:
    if (ctx->pc == 0x785198u) {
        ctx->pc = 0x785198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785194u;
        // 0x785198: 0x8e060028  lw          $a2, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78519Cu;
        goto label_78519c;
    }
    ctx->pc = 0x785194u;
    SET_GPR_U32(ctx, 31, 0x78519Cu);
    ctx->pc = 0x785198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785194u;
    // 0x785198: 0x8e060028  lw          $a2, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786DF8u, 0x785194u, 0x78519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78519Cu;
label_78519c:
    // 0x78519c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7851a0:
    if (ctx->pc == 0x7851A0u) {
        ctx->pc = 0x7851A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78519Cu;
        // 0x7851a0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7851A4u;
        goto label_7851a4;
    }
    ctx->pc = 0x78519Cu;
    {
        const bool branch_taken_0x78519c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78519c) {
            ctx->pc = 0x7851A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78519Cu;
            // 0x7851a0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7851A4u;
            goto label_7851a4;
        }
    }
    ctx->pc = 0x7851A4u;
label_7851a4:
    // 0x7851a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7851a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7851a8:
    // 0x7851a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7851a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7851ac:
    // 0x7851ac: 0x3e00008  jr          $ra
label_7851b0:
    if (ctx->pc == 0x7851B0u) {
        ctx->pc = 0x7851B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7851ACu;
        // 0x7851b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7851B4u;
        goto label_7851b4;
    }
    ctx->pc = 0x7851ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7851B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7851ACu;
        // 0x7851b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7851ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7851B4u;
label_7851b4:
    // 0x7851b4: 0x0  nop
    ctx->pc = 0x7851b4u;
    // NOP
}
