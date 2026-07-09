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

// Function: sub_00336048
// Address: 0x336048 - 0x3361a0
void sub_00336048_0x336048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00336048_0x336048");
#endif

    switch (ctx->pc) {
        case 0x336048u: goto label_336048;
        case 0x33604cu: goto label_33604c;
        case 0x336050u: goto label_336050;
        case 0x336054u: goto label_336054;
        case 0x336058u: goto label_336058;
        case 0x33605cu: goto label_33605c;
        case 0x336060u: goto label_336060;
        case 0x336064u: goto label_336064;
        case 0x336068u: goto label_336068;
        case 0x33606cu: goto label_33606c;
        case 0x336070u: goto label_336070;
        case 0x336074u: goto label_336074;
        case 0x336078u: goto label_336078;
        case 0x33607cu: goto label_33607c;
        case 0x336080u: goto label_336080;
        case 0x336084u: goto label_336084;
        case 0x336088u: goto label_336088;
        case 0x33608cu: goto label_33608c;
        case 0x336090u: goto label_336090;
        case 0x336094u: goto label_336094;
        case 0x336098u: goto label_336098;
        case 0x33609cu: goto label_33609c;
        case 0x3360a0u: goto label_3360a0;
        case 0x3360a4u: goto label_3360a4;
        case 0x3360a8u: goto label_3360a8;
        case 0x3360acu: goto label_3360ac;
        case 0x3360b0u: goto label_3360b0;
        case 0x3360b4u: goto label_3360b4;
        case 0x3360b8u: goto label_3360b8;
        case 0x3360bcu: goto label_3360bc;
        case 0x3360c0u: goto label_3360c0;
        case 0x3360c4u: goto label_3360c4;
        case 0x3360c8u: goto label_3360c8;
        case 0x3360ccu: goto label_3360cc;
        case 0x3360d0u: goto label_3360d0;
        case 0x3360d4u: goto label_3360d4;
        case 0x3360d8u: goto label_3360d8;
        case 0x3360dcu: goto label_3360dc;
        case 0x3360e0u: goto label_3360e0;
        case 0x3360e4u: goto label_3360e4;
        case 0x3360e8u: goto label_3360e8;
        case 0x3360ecu: goto label_3360ec;
        case 0x3360f0u: goto label_3360f0;
        case 0x3360f4u: goto label_3360f4;
        case 0x3360f8u: goto label_3360f8;
        case 0x3360fcu: goto label_3360fc;
        case 0x336100u: goto label_336100;
        case 0x336104u: goto label_336104;
        case 0x336108u: goto label_336108;
        case 0x33610cu: goto label_33610c;
        case 0x336110u: goto label_336110;
        case 0x336114u: goto label_336114;
        case 0x336118u: goto label_336118;
        case 0x33611cu: goto label_33611c;
        case 0x336120u: goto label_336120;
        case 0x336124u: goto label_336124;
        case 0x336128u: goto label_336128;
        case 0x33612cu: goto label_33612c;
        case 0x336130u: goto label_336130;
        case 0x336134u: goto label_336134;
        case 0x336138u: goto label_336138;
        case 0x33613cu: goto label_33613c;
        case 0x336140u: goto label_336140;
        case 0x336144u: goto label_336144;
        case 0x336148u: goto label_336148;
        case 0x33614cu: goto label_33614c;
        case 0x336150u: goto label_336150;
        case 0x336154u: goto label_336154;
        case 0x336158u: goto label_336158;
        case 0x33615cu: goto label_33615c;
        case 0x336160u: goto label_336160;
        case 0x336164u: goto label_336164;
        case 0x336168u: goto label_336168;
        case 0x33616cu: goto label_33616c;
        case 0x336170u: goto label_336170;
        case 0x336174u: goto label_336174;
        case 0x336178u: goto label_336178;
        case 0x33617cu: goto label_33617c;
        case 0x336180u: goto label_336180;
        case 0x336184u: goto label_336184;
        case 0x336188u: goto label_336188;
        case 0x33618cu: goto label_33618c;
        case 0x336190u: goto label_336190;
        case 0x336194u: goto label_336194;
        case 0x336198u: goto label_336198;
        case 0x33619cu: goto label_33619c;
        default: break;
    }

    ctx->pc = 0x336048u;

label_336048:
    // 0x336048: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x336048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33604c:
    // 0x33604c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_336050:
    // 0x336050: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x336050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_336054:
    // 0x336054: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x336054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336058:
    // 0x336058: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x336058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33605c:
    // 0x33605c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33605cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336060:
    // 0x336060: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x336060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_336064:
    // 0x336064: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x336064u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_336068:
    // 0x336068: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x336068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33606c:
    // 0x33606c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33606cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_336070:
    // 0x336070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_336074:
    // 0x336074: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x336074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_336078:
    // 0x336078: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_33607c:
    if (ctx->pc == 0x33607Cu) {
        ctx->pc = 0x33607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336078u;
        // 0x33607c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336080u;
        goto label_336080;
    }
    ctx->pc = 0x336078u;
    {
        const bool branch_taken_0x336078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336078u;
        // 0x33607c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336078) {
            ctx->pc = 0x3360E0u;
            goto label_3360e0;
        }
    }
    ctx->pc = 0x336080u;
label_336080:
    // 0x336080: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x336080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_336084:
    // 0x336084: 0x0  nop
    ctx->pc = 0x336084u;
    // NOP
label_336088:
    // 0x336088: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x336088u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_33608c:
    // 0x33608c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x33608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_336090:
    // 0x336090: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x336090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_336094:
    // 0x336094: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x336094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_336098:
    // 0x336098: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x336098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_33609c:
    // 0x33609c: 0x8ca30050  lw          $v1, 0x50($a1)
    ctx->pc = 0x33609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
label_3360a0:
    // 0x3360a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3360a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3360a4:
    // 0x3360a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3360a8:
    if (ctx->pc == 0x3360A8u) {
        ctx->pc = 0x3360A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3360A4u;
        // 0x3360a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3360ACu;
        goto label_3360ac;
    }
    ctx->pc = 0x3360A4u;
    {
        const bool branch_taken_0x3360a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3360A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3360A4u;
        // 0x3360a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3360a4) {
            ctx->pc = 0x3360CCu;
            goto label_3360cc;
        }
    }
    ctx->pc = 0x3360ACu;
label_3360ac:
    // 0x3360ac: 0xc0ce202  jal         func_338808
label_3360b0:
    if (ctx->pc == 0x3360B0u) {
        ctx->pc = 0x3360B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3360ACu;
        // 0x3360b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3360B4u;
        goto label_3360b4;
    }
    ctx->pc = 0x3360ACu;
    SET_GPR_U32(ctx, 31, 0x3360B4u);
    ctx->pc = 0x3360B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3360ACu;
    // 0x3360b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338808u, 0x3360ACu, 0x3360B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3360B4u;
label_3360b4:
    // 0x3360b4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x3360b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_3360b8:
    // 0x3360b8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x3360b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3360bc:
    // 0x3360bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3360bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3360c0:
    // 0x3360c0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x3360c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3360c4:
    // 0x3360c4: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x3360c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3360c8:
    // 0x3360c8: 0x75a821  addu        $s5, $v1, $s5
    ctx->pc = 0x3360c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_3360cc:
    // 0x3360cc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x3360ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3360d0:
    // 0x3360d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3360d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3360d4:
    // 0x3360d4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x3360d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3360d8:
    // 0x3360d8: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_3360dc:
    if (ctx->pc == 0x3360DCu) {
        ctx->pc = 0x3360DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3360D8u;
        // 0x3360dc: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3360E0u;
        goto label_3360e0;
    }
    ctx->pc = 0x3360D8u;
    {
        const bool branch_taken_0x3360d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3360d8) {
            ctx->pc = 0x3360DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3360D8u;
            // 0x3360dc: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_336088;
        }
    }
    ctx->pc = 0x3360E0u;
label_3360e0:
    // 0x3360e0: 0x267000dc  addiu       $s0, $s3, 0xDC
    ctx->pc = 0x3360e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 220));
label_3360e4:
    // 0x3360e4: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x3360e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3360e8:
    // 0x3360e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3360e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3360ec:
    // 0x3360ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3360ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3360f0:
    // 0x3360f0: 0x2666005e  addiu       $a2, $s3, 0x5E
    ctx->pc = 0x3360f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 94));
label_3360f4:
    // 0x3360f4: 0xc1eb8be  jal         func_7AE2F8
label_3360f8:
    if (ctx->pc == 0x3360F8u) {
        ctx->pc = 0x3360F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3360F4u;
        // 0x3360f8: 0x24a5d540  addiu       $a1, $a1, -0x2AC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3360FCu;
        goto label_3360fc;
    }
    ctx->pc = 0x3360F4u;
    SET_GPR_U32(ctx, 31, 0x3360FCu);
    ctx->pc = 0x3360F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3360F4u;
    // 0x3360f8: 0x24a5d540  addiu       $a1, $a1, -0x2AC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x3360F4u, 0x3360FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3360FCu;
label_3360fc:
    // 0x3360fc: 0x267201b8  addiu       $s2, $s3, 0x1B8
    ctx->pc = 0x3360fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 440));
label_336100:
    // 0x336100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x336100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336104:
    // 0x336104: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336108:
    // 0x336108: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x336108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_33610c:
    // 0x33610c: 0xc1eb53a  jal         func_7AD4E8
label_336110:
    if (ctx->pc == 0x336110u) {
        ctx->pc = 0x336110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33610Cu;
        // 0x336110: 0x267100bc  addiu       $s1, $s3, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 188));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336114u;
        goto label_336114;
    }
    ctx->pc = 0x33610Cu;
    SET_GPR_U32(ctx, 31, 0x336114u);
    ctx->pc = 0x336110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33610Cu;
    // 0x336110: 0x267100bc  addiu       $s1, $s3, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33610Cu, 0x336114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336114u;
label_336114:
    // 0x336114: 0xae7001b8  sw          $s0, 0x1B8($s3)
    ctx->pc = 0x336114u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 16));
label_336118:
    // 0x336118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33611c:
    // 0x33611c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33611cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336120:
    // 0x336120: 0xc1eb53a  jal         func_7AD4E8
label_336124:
    if (ctx->pc == 0x336124u) {
        ctx->pc = 0x336124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336120u;
        // 0x336124: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336128u;
        goto label_336128;
    }
    ctx->pc = 0x336120u;
    SET_GPR_U32(ctx, 31, 0x336128u);
    ctx->pc = 0x336124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336120u;
    // 0x336124: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336120u, 0x336128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336128u;
label_336128:
    // 0x336128: 0x2663001c  addiu       $v1, $s3, 0x1C
    ctx->pc = 0x336128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_33612c:
    // 0x33612c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_336130:
    // 0x336130: 0xae7500c8  sw          $s5, 0xC8($s3)
    ctx->pc = 0x336130u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 21));
label_336134:
    // 0x336134: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x336134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_336138:
    // 0x336138: 0xae6300d4  sw          $v1, 0xD4($s3)
    ctx->pc = 0x336138u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 3));
label_33613c:
    // 0x33613c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33613cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336140:
    // 0x336140: 0xae6200d0  sw          $v0, 0xD0($s3)
    ctx->pc = 0x336140u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 2));
label_336144:
    // 0x336144: 0xae6000d8  sw          $zero, 0xD8($s3)
    ctx->pc = 0x336144u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 216), GPR_U32(ctx, 0));
label_336148:
    // 0x336148: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x336148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_33614c:
    // 0x33614c: 0x9682000c  lhu         $v0, 0xC($s4)
    ctx->pc = 0x33614cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
label_336150:
    // 0x336150: 0xae7200c4  sw          $s2, 0xC4($s3)
    ctx->pc = 0x336150u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 196), GPR_U32(ctx, 18));
label_336154:
    // 0x336154: 0xae7000bc  sw          $s0, 0xBC($s3)
    ctx->pc = 0x336154u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 188), GPR_U32(ctx, 16));
label_336158:
    // 0x336158: 0xa66200cc  sh          $v0, 0xCC($s3)
    ctx->pc = 0x336158u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 204), (uint16_t)GPR_U32(ctx, 2));
label_33615c:
    // 0x33615c: 0xae640080  sw          $a0, 0x80($s3)
    ctx->pc = 0x33615cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 4));
label_336160:
    // 0x336160: 0xae60015c  sw          $zero, 0x15C($s3)
    ctx->pc = 0x336160u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 348), GPR_U32(ctx, 0));
label_336164:
    // 0x336164: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x336164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_336168:
    // 0x336168: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x336168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_33616c:
    // 0x33616c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x33616cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_336170:
    // 0x336170: 0x60f809  jalr        $v1
label_336174:
    if (ctx->pc == 0x336174u) {
        ctx->pc = 0x336174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336170u;
        // 0x336174: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336178u;
        goto label_336178;
    }
    ctx->pc = 0x336170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336178u);
        ctx->pc = 0x336174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336170u;
        // 0x336174: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336170u, 0x336178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336178u;
label_336178:
    // 0x336178: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x336178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33617c:
    // 0x33617c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33617cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_336180:
    // 0x336180: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x336180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336184:
    // 0x336184: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x336184u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336188:
    // 0x336188: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x336188u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33618c:
    // 0x33618c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x33618cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336190:
    // 0x336190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336194:
    // 0x336194: 0x3e00008  jr          $ra
label_336198:
    if (ctx->pc == 0x336198u) {
        ctx->pc = 0x336198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336194u;
        // 0x336198: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33619Cu;
        goto label_33619c;
    }
    ctx->pc = 0x336194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336194u;
        // 0x336198: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33619Cu;
label_33619c:
    // 0x33619c: 0x0  nop
    ctx->pc = 0x33619cu;
    // NOP
}
