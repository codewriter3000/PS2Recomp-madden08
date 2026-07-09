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

// Function: FUN_005df640
// Address: 0x5df640 - 0x5df898
void FUN_005df640_0x5df640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df640_0x5df640");
#endif

    switch (ctx->pc) {
        case 0x5df690u: goto label_5df690;
        case 0x5df6bcu: goto label_5df6bc;
        case 0x5df6c4u: goto label_5df6c4;
        case 0x5df6dcu: goto label_5df6dc;
        case 0x5df714u: goto label_5df714;
        case 0x5df72cu: goto label_5df72c;
        case 0x5df744u: goto label_5df744;
        case 0x5df75cu: goto label_5df75c;
        case 0x5df788u: goto label_5df788;
        case 0x5df79cu: goto label_5df79c;
        case 0x5df7e0u: goto label_5df7e0;
        case 0x5df7e8u: goto label_5df7e8;
        case 0x5df7f0u: goto label_5df7f0;
        case 0x5df848u: goto label_5df848;
        case 0x5df854u: goto label_5df854;
        case 0x5df85cu: goto label_5df85c;
        case 0x5df868u: goto label_5df868;
        default: break;
    }

    ctx->pc = 0x5df640u;

    // 0x5df640: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5df640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5df644: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5df644u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5df648: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5df648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5df64c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5df64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5df650: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5df650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5df654: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5df654u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df658: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5df658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5df65c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5df65cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df660: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5df660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5df664: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x5df664u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df668: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5df668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5df66c: 0x5bc03  sra         $s7, $a1, 16
    ctx->pc = 0x5df66cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5df670: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5df670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5df674: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5df674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5df678: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5df678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5df67c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5df67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5df680: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DF680u;
    {
        const bool branch_taken_0x5df680 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF680u;
        // 0x5df684: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df680) {
            ctx->pc = 0x5DF690u;
            goto label_5df690;
        }
    }
    ctx->pc = 0x5DF688u;
    // 0x5df688: 0xc17657e  jal         func_5D95F8
    ctx->pc = 0x5DF688u;
    SET_GPR_U32(ctx, 31, 0x5DF690u);
    ctx->pc = 0x5DF68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF688u;
    // 0x5df68c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D95F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D95F8u, 0x5DF688u, 0x5DF690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF690u;
label_5df690:
    // 0x5df690: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5df690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5df694: 0x8c62ee08  lw          $v0, -0x11F8($v1)
    ctx->pc = 0x5df694u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x92EE08u));
    // 0x5df698: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x5df698u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df69c: 0x2c420028  sltiu       $v0, $v0, 0x28
    ctx->pc = 0x5df69cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x5df6a0: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x5DF6A0u;
    {
        const bool branch_taken_0x5df6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF6A0u;
        // 0x5df6a4: 0x2471ee08  addiu       $s1, $v1, -0x11F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df6a0) {
            ctx->pc = 0x5DF868u;
            goto label_5df868;
        }
    }
    ctx->pc = 0x5DF6A8u;
    // 0x5df6a8: 0x121202  srl         $v0, $s2, 8
    ctx->pc = 0x5df6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 8));
    // 0x5df6ac: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x5df6acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5df6b0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x5df6b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5df6b4: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5DF6B4u;
    SET_GPR_U32(ctx, 31, 0x5DF6BCu);
    ctx->pc = 0x5DF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF6B4u;
    // 0x5df6b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5DF6B4u, 0x5DF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF6BCu;
label_5df6bc:
    // 0x5df6bc: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5DF6BCu;
    SET_GPR_U32(ctx, 31, 0x5DF6C4u);
    ctx->pc = 0x5DF6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF6BCu;
    // 0x5df6c0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5DF6BCu, 0x5DF6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF6C4u;
label_5df6c4:
    // 0x5df6c4: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df6c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5df6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5df6cc: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df6ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df6d0: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5df6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5df6d4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5DF6D4u;
    SET_GPR_U32(ctx, 31, 0x5DF6DCu);
    ctx->pc = 0x5DF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF6D4u;
    // 0x5df6d8: 0xa0620014  sb          $v0, 0x14($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5DF6D4u, 0x5DF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF6DCu;
label_5df6dc:
    // 0x5df6dc: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df6e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5df6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df6e4: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df6e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df6e8: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5df6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5df6ec: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x5df6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x5df6f0: 0x8e62ee08  lw          $v0, -0x11F8($s3)
    ctx->pc = 0x5df6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df6f4: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5df6f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5df6f8: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5df6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5df6fc: 0xa0540012  sb          $s4, 0x12($v0)
    ctx->pc = 0x5df6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 20));
    // 0x5df700: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df704: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5df704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5df708: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x5df708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5df70c: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5DF70Cu;
    SET_GPR_U32(ctx, 31, 0x5DF714u);
    ctx->pc = 0x5DF710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF70Cu;
    // 0x5df710: 0xa4770006  sh          $s7, 0x6($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5DF70Cu, 0x5DF714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF714u;
label_5df714:
    // 0x5df714: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df718: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5df718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df71c: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df71cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df720: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5df720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5df724: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5DF724u;
    SET_GPR_U32(ctx, 31, 0x5DF72Cu);
    ctx->pc = 0x5DF728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF724u;
    // 0x5df728: 0xa462000a  sh          $v0, 0xA($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5DF724u, 0x5DF72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF72Cu;
label_5df72c:
    // 0x5df72c: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df730: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5df730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5df734: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df734u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df738: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5df738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5df73c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5DF73Cu;
    SET_GPR_U32(ctx, 31, 0x5DF744u);
    ctx->pc = 0x5DF740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF73Cu;
    // 0x5df740: 0xa462000e  sh          $v0, 0xE($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5DF73Cu, 0x5DF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF744u;
label_5df744:
    // 0x5df744: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df74c: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df750: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5df750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5df754: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5DF754u;
    SET_GPR_U32(ctx, 31, 0x5DF75Cu);
    ctx->pc = 0x5DF758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF754u;
    // 0x5df758: 0xa0620015  sb          $v0, 0x15($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5DF754u, 0x5DF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF75Cu;
label_5df75c:
    // 0x5df75c: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df760: 0x2e840002  sltiu       $a0, $s4, 0x2
    ctx->pc = 0x5df760u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5df764: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df764u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df768: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5df768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5df76c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DF76Cu;
    {
        const bool branch_taken_0x5df76c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF76Cu;
        // 0x5df770: 0xa0620016  sb          $v0, 0x16($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df76c) {
            ctx->pc = 0x5DF780u;
            goto label_5df780;
        }
    }
    ctx->pc = 0x5DF774u;
    // 0x5df774: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5df774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5df778: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DF778u;
    {
        const bool branch_taken_0x5df778 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF778u;
        // 0x5df77c: 0x8e63ee08  lw          $v1, -0x11F8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df778) {
            ctx->pc = 0x5DF7A0u;
            goto label_5df7a0;
        }
    }
    ctx->pc = 0x5DF780u;
label_5df780:
    // 0x5df780: 0xc176574  jal         func_5D95D0
    ctx->pc = 0x5DF780u;
    SET_GPR_U32(ctx, 31, 0x5DF788u);
    ctx->pc = 0x5D95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D95D0u, 0x5DF780u, 0x5DF788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF788u;
label_5df788:
    // 0x5df788: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DF788u;
    {
        const bool branch_taken_0x5df788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF788u;
        // 0x5df78c: 0x8e63ee08  lw          $v1, -0x11F8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df788) {
            ctx->pc = 0x5DF7A0u;
            goto label_5df7a0;
        }
    }
    ctx->pc = 0x5DF790u;
    // 0x5df790: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5df790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df794: 0xc1798fc  jal         func_5E63F0
    ctx->pc = 0x5DF794u;
    SET_GPR_U32(ctx, 31, 0x5DF79Cu);
    ctx->pc = 0x5DF798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF794u;
    // 0x5df798: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E63F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E63F0u, 0x5DF794u, 0x5DF79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF79Cu;
label_5df79c:
    // 0x5df79c: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
label_5df7a0:
    // 0x5df7a0: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x5df7a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5df7a4: 0x2675ee08  addiu       $s5, $s3, -0x11F8
    ctx->pc = 0x5df7a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962696));
    // 0x5df7a8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5df7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5df7ac: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x5df7acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5df7b0: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5df7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5df7b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5df7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df7b8: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x5df7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x5df7bc: 0x34845347  ori         $a0, $a0, 0x5347
    ctx->pc = 0x5df7bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    // 0x5df7c0: 0x2612f130  addiu       $s2, $s0, -0xED0
    ctx->pc = 0x5df7c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963504));
    // 0x5df7c4: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x5df7c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df7c8: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x5df7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x5df7cc: 0xa0660013  sb          $a2, 0x13($v1)
    ctx->pc = 0x5df7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 6));
    // 0x5df7d0: 0x8e62ee08  lw          $v0, -0x11F8($s3)
    ctx->pc = 0x5df7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df7d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5df7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5df7d8: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5DF7D8u;
    SET_GPR_U32(ctx, 31, 0x5DF7E0u);
    ctx->pc = 0x5DF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF7D8u;
    // 0x5df7dc: 0xae62ee08  sw          $v0, -0x11F8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294962696), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5DF7D8u, 0x5DF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF7E0u;
label_5df7e0:
    // 0x5df7e0: 0xc19047c  jal         func_6411F0
    ctx->pc = 0x5DF7E0u;
    SET_GPR_U32(ctx, 31, 0x5DF7E8u);
    ctx->pc = 0x5DF7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF7E0u;
    // 0x5df7e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6411F0u, 0x5DF7E0u, 0x5DF7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF7E8u;
label_5df7e8:
    // 0x5df7e8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5DF7E8u;
    SET_GPR_U32(ctx, 31, 0x5DF7F0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5DF7E8u, 0x5DF7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF7F0u;
label_5df7f0:
    // 0x5df7f0: 0x8e63ee08  lw          $v1, -0x11F8($s3)
    ctx->pc = 0x5df7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962696)));
    // 0x5df7f4: 0xa202f130  sb          $v0, -0xED0($s0)
    ctx->pc = 0x5df7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294963504), (uint8_t)GPR_U32(ctx, 2));
    // 0x5df7f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5df7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5df7fc: 0xae5e0008  sw          $fp, 0x8($s2)
    ctx->pc = 0x5df7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 30));
    // 0x5df800: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x5df800u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5df804: 0xa657000e  sh          $s7, 0xE($s2)
    ctx->pc = 0x5df804u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 23));
    // 0x5df808: 0xa254000c  sb          $s4, 0xC($s2)
    ctx->pc = 0x5df808u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 20));
    // 0x5df80c: 0x2a41021  addu        $v0, $s5, $a0
    ctx->pc = 0x5df80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x5df810: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x5df810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5df814: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DF814u;
    {
        const bool branch_taken_0x5df814 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF814u;
        // 0x5df818: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df814) {
            ctx->pc = 0x5DF834u;
            goto label_5df834;
        }
    }
    ctx->pc = 0x5DF81Cu;
    // 0x5df81c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5df81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df820: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x5df820u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x5df824: 0x94a4000e  lhu         $a0, 0xE($a1)
    ctx->pc = 0x5df824u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x5df828: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x5df828u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x5df82c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DF82Cu;
    {
        const bool branch_taken_0x5df82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF82Cu;
        // 0x5df830: 0xae440014  sw          $a0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df82c) {
            ctx->pc = 0x5DF83Cu;
            goto label_5df83c;
        }
    }
    ctx->pc = 0x5DF834u;
label_5df834:
    // 0x5df834: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x5df834u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x5df838: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x5df838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
label_5df83c:
    // 0x5df83c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df840: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5DF840u;
    SET_GPR_U32(ctx, 31, 0x5DF848u);
    ctx->pc = 0x5DF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF840u;
    // 0x5df844: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5DF840u, 0x5DF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF848u;
label_5df848:
    // 0x5df848: 0x26d0f130  addiu       $s0, $s6, -0xED0
    ctx->pc = 0x5df848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294963504));
    // 0x5df84c: 0xc1760ea  jal         func_5D83A8
    ctx->pc = 0x5DF84Cu;
    SET_GPR_U32(ctx, 31, 0x5DF854u);
    ctx->pc = 0x5DF850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF84Cu;
    // 0x5df850: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D83A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83A8u, 0x5DF84Cu, 0x5DF854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF854u;
label_5df854:
    // 0x5df854: 0xc1760f6  jal         func_5D83D8
    ctx->pc = 0x5DF854u;
    SET_GPR_U32(ctx, 31, 0x5DF85Cu);
    ctx->pc = 0x5DF858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF854u;
    // 0x5df858: 0xa202001a  sb          $v0, 0x1A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D83D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83D8u, 0x5DF854u, 0x5DF85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF85Cu;
label_5df85c:
    // 0x5df85c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x5df85cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x5df860: 0xc19048e  jal         func_641238
    ctx->pc = 0x5DF860u;
    SET_GPR_U32(ctx, 31, 0x5DF868u);
    ctx->pc = 0x5DF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF860u;
    // 0x5df864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641238u, 0x5DF860u, 0x5DF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF868u;
label_5df868:
    // 0x5df868: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5df868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5df86c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5df86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5df870: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5df870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5df874: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5df874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5df878: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5df878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5df87c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5df87cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5df880: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5df880u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5df884: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5df884u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5df888: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5df888u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5df88c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5df88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5df890: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF890u;
        // 0x5df894: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF898u;
}
