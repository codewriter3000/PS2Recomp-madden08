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

// Function: sub_00758870
// Address: 0x758870 - 0x758968
void sub_00758870_0x758870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758870_0x758870");
#endif

    switch (ctx->pc) {
        case 0x7588ccu: goto label_7588cc;
        case 0x758908u: goto label_758908;
        case 0x758928u: goto label_758928;
        case 0x758938u: goto label_758938;
        case 0x758944u: goto label_758944;
        default: break;
    }

    ctx->pc = 0x758870u;

    // 0x758870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x758870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x758874: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x758874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x758878: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x758878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x75887c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x75887cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758880: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x758880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x758884: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x758884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75888c: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x75888Cu;
    {
        const bool branch_taken_0x75888c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x758890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75888Cu;
        // 0x758890: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75888c) {
            ctx->pc = 0x758948u;
            goto label_758948;
        }
    }
    ctx->pc = 0x758894u;
    // 0x758894: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x758894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x758898: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x758898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x75889c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x75889cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7588a0: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7588A0u;
    {
        const bool branch_taken_0x7588a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7588A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7588A0u;
        // 0x7588a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7588a0) {
            ctx->pc = 0x75894Cu;
            goto label_75894c;
        }
    }
    ctx->pc = 0x7588A8u;
    // 0x7588a8: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x7588A8u;
    {
        const bool branch_taken_0x7588a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7588a8) {
            ctx->pc = 0x758930u;
            goto label_758930;
        }
    }
    ctx->pc = 0x7588B0u;
    // 0x7588b0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7588b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7588b4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7588B4u;
    {
        const bool branch_taken_0x7588b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7588B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7588B4u;
        // 0x7588b8: 0x9382d168  lbu         $v0, -0x2E98($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7588b4) {
            ctx->pc = 0x758930u;
            goto label_758930;
        }
    }
    ctx->pc = 0x7588BCu;
    // 0x7588bc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7588BCu;
    {
        const bool branch_taken_0x7588bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7588bc) {
            ctx->pc = 0x758930u;
            goto label_758930;
        }
    }
    ctx->pc = 0x7588C4u;
    // 0x7588c4: 0xc1fdc28  jal         func_7F70A0
    ctx->pc = 0x7588C4u;
    SET_GPR_U32(ctx, 31, 0x7588CCu);
    ctx->pc = 0x7F70A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F70A0u, 0x7588C4u, 0x7588CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7588CCu;
label_7588cc:
    // 0x7588cc: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x7588ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7588d0: 0x30423fff  andi        $v0, $v0, 0x3FFF
    ctx->pc = 0x7588d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x7588d4: 0x3c058001  lui         $a1, 0x8001
    ctx->pc = 0x7588d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32769 << 16));
    // 0x7588d8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7588d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7588dc: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x7588dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x7588e0: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x7588e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x7588e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7588e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7588e8: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x7588e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x7588ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7588ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7588f0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7588f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7588f4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7588f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7588f8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7588f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7588fc: 0xfce30010  sd          $v1, 0x10($a3)
    ctx->pc = 0x7588fcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 3));
    // 0x758900: 0xc1f049e  jal         func_7C1278
    ctx->pc = 0x758900u;
    SET_GPR_U32(ctx, 31, 0x758908u);
    ctx->pc = 0x758904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758900u;
    // 0x758904: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1278u, 0x758900u, 0x758908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758908u;
label_758908:
    // 0x758908: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x758908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x75890c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x75890cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758910: 0xdc660050  ld          $a2, 0x50($v1)
    ctx->pc = 0x758910u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x758914: 0x30c67fff  andi        $a2, $a2, 0x7FFF
    ctx->pc = 0x758914u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x758918: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x758918u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x75891c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x75891cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x758920: 0xc1f0494  jal         func_7C1250
    ctx->pc = 0x758920u;
    SET_GPR_U32(ctx, 31, 0x758928u);
    ctx->pc = 0x758924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758920u;
    // 0x758924: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1250u, 0x758920u, 0x758928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758928u;
label_758928:
    // 0x758928: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x758928u;
    {
        const bool branch_taken_0x758928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758928u;
        // 0x75892c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758928) {
            ctx->pc = 0x758948u;
            goto label_758948;
        }
    }
    ctx->pc = 0x758930u;
label_758930:
    // 0x758930: 0xc1fdbe6  jal         func_7F6F98
    ctx->pc = 0x758930u;
    SET_GPR_U32(ctx, 31, 0x758938u);
    ctx->pc = 0x758934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758930u;
    // 0x758934: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6F98u, 0x758930u, 0x758938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758938u;
label_758938:
    // 0x758938: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x758938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x75893c: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x75893Cu;
    SET_GPR_U32(ctx, 31, 0x758944u);
    ctx->pc = 0x758940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75893Cu;
    // 0x758940: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x75893Cu, 0x758944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758944u;
label_758944:
    // 0x758944: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x758944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_758948:
    // 0x758948: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x758948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_75894c:
    // 0x75894c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x75894cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x758950: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x758950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x758954: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x758954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x758958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75895c: 0x3e00008  jr          $ra
    ctx->pc = 0x75895Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75895Cu;
        // 0x758960: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75895Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758964u;
    // 0x758964: 0x0  nop
    ctx->pc = 0x758964u;
    // NOP
}
