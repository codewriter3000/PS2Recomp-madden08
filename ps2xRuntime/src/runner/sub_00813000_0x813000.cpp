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

// Function: sub_00813000
// Address: 0x813000 - 0x813180
void sub_00813000_0x813000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00813000_0x813000");
#endif

    switch (ctx->pc) {
        case 0x8130c4u: goto label_8130c4;
        case 0x81310cu: goto label_81310c;
        case 0x81313cu: goto label_81313c;
        case 0x813164u: goto label_813164;
        default: break;
    }

    ctx->pc = 0x813000u;

    // 0x813000: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x813000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x813004: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x813004u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x813008: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x813008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x81300c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x81300cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x813010: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x813010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x813014: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x813014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x813018: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x813018u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
    // 0x81301c: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x81301cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813020: 0x24128000  addiu       $s2, $zero, -0x8000
    ctx->pc = 0x813020u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x813024: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x813024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x813028: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x813028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x81302c: 0x4237c  dsll32      $a0, $a0, 13
    ctx->pc = 0x81302cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 13));
    // 0x813030: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x813030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x813034: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x813034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x813038: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x813038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x81303c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x81303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x813040: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x813040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813044: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x813044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x813048: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x813048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x81304c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x81304cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x813050: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x813050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813054: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x813054u;
    {
        const bool branch_taken_0x813054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813054u;
        // 0x813058: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813054) {
            ctx->pc = 0x813144u;
            goto label_813144;
        }
    }
    ctx->pc = 0x81305Cu;
    // 0x81305c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x81305cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x813060: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x813060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x813064: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x813064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x813068: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x813068u;
    {
        const bool branch_taken_0x813068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x81306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813068u;
        // 0x81306c: 0xdfa20008  ld          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813068) {
            ctx->pc = 0x813144u;
            goto label_813144;
        }
    }
    ctx->pc = 0x813070u;
    // 0x813070: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x813070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x813074: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x813074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x813078: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x813078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x81307c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x81307cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x813080: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x813080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x813084: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x813084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x813088: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x813088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x81308c: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x81308cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x813090: 0xffa50028  sd          $a1, 0x28($sp)
    ctx->pc = 0x813090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 5));
    // 0x813094: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x813094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x813098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x813098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81309c: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x81309cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
    // 0x8130a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8130a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8130a4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x8130a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x8130a8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x8130a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x8130ac: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x8130acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x8130b0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x8130b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x8130b4: 0xffa00058  sd          $zero, 0x58($sp)
    ctx->pc = 0x8130b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 0));
    // 0x8130b8: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x8130b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8130bc: 0xc204b50  jal         func_812D40
    ctx->pc = 0x8130BCu;
    SET_GPR_U32(ctx, 31, 0x8130C4u);
    ctx->pc = 0x8130C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8130BCu;
    // 0x8130c0: 0xffa00050  sd          $zero, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812D40u, 0x8130BCu, 0x8130C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8130C4u;
label_8130c4:
    // 0x8130c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8130c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8130c8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x8130C8u;
    {
        const bool branch_taken_0x8130c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8130CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8130C8u;
        // 0x8130cc: 0xdfa20000  ld          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8130c8) {
            ctx->pc = 0x813118u;
            goto label_813118;
        }
    }
    ctx->pc = 0x8130D0u;
    // 0x8130d0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x8130d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8130d4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x8130d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x8130d8: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x8130d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x8130dc: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x8130dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x8130e0: 0xffa40058  sd          $a0, 0x58($sp)
    ctx->pc = 0x8130e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 4));
    // 0x8130e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8130e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8130e8: 0xffa50078  sd          $a1, 0x78($sp)
    ctx->pc = 0x8130e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 5));
    // 0x8130ec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x8130ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x8130f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8130f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8130f4: 0xffa30068  sd          $v1, 0x68($sp)
    ctx->pc = 0x8130f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 3));
    // 0x8130f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8130f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8130fc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x8130fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x813100: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x813100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x813104: 0xc204b50  jal         func_812D40
    ctx->pc = 0x813104u;
    SET_GPR_U32(ctx, 31, 0x81310Cu);
    ctx->pc = 0x813108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813104u;
    // 0x813108: 0x27a80070  addiu       $t0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812D40u, 0x813104u, 0x81310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81310Cu;
label_81310c:
    // 0x81310c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x81310cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x813110: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x813110u;
    {
        const bool branch_taken_0x813110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813110u;
        // 0x813114: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813110) {
            ctx->pc = 0x813124u;
            goto label_813124;
        }
    }
    ctx->pc = 0x813118u;
label_813118:
    // 0x813118: 0xffa00068  sd          $zero, 0x68($sp)
    ctx->pc = 0x813118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 0));
    // 0x81311c: 0xffa00058  sd          $zero, 0x58($sp)
    ctx->pc = 0x81311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 0));
    // 0x813120: 0xffa00078  sd          $zero, 0x78($sp)
    ctx->pc = 0x813120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 0));
label_813124:
    // 0x813124: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x813124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x813128: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x813128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81312c: 0x96080000  lhu         $t0, 0x0($s0)
    ctx->pc = 0x81312cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813130: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x813130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x813134: 0xc204ace  jal         func_812B38
    ctx->pc = 0x813134u;
    SET_GPR_U32(ctx, 31, 0x81313Cu);
    ctx->pc = 0x813138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813134u;
    // 0x813138: 0x26070020  addiu       $a3, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812B38u, 0x813134u, 0x81313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81313Cu;
label_81313c:
    // 0x81313c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x81313Cu;
    {
        const bool branch_taken_0x81313c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81313Cu;
        // 0x813140: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81313c) {
            ctx->pc = 0x813158u;
            goto label_813158;
        }
    }
    ctx->pc = 0x813144u;
label_813144:
    // 0x813144: 0xde220008  ld          $v0, 0x8($s1)
    ctx->pc = 0x813144u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x813148: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x813148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x81314c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x81314cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x813150: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x813150u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
    // 0x813154: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x813154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_813158:
    // 0x813158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x813158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81315c: 0xc204be2  jal         func_812F88
    ctx->pc = 0x81315Cu;
    SET_GPR_U32(ctx, 31, 0x813164u);
    ctx->pc = 0x813160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81315Cu;
    // 0x813160: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812F88u, 0x81315Cu, 0x813164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813164u;
label_813164:
    // 0x813164: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x813164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x813168: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x813168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x81316c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x81316cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x813170: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x813170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x813174: 0x3e00008  jr          $ra
    ctx->pc = 0x813174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813174u;
        // 0x813178: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81317Cu;
    // 0x81317c: 0x0  nop
    ctx->pc = 0x81317cu;
    // NOP
}
