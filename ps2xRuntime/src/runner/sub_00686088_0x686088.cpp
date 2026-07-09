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

// Function: sub_00686088
// Address: 0x686088 - 0x6861c8
void sub_00686088_0x686088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00686088_0x686088");
#endif

    switch (ctx->pc) {
        case 0x6860ccu: goto label_6860cc;
        case 0x686114u: goto label_686114;
        case 0x686124u: goto label_686124;
        case 0x686158u: goto label_686158;
        case 0x686184u: goto label_686184;
        case 0x6861a0u: goto label_6861a0;
        default: break;
    }

    ctx->pc = 0x686088u;

    // 0x686088: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x686088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68608c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68608cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x686090: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x686090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x686094: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x686094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x686098: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x686098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68609c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x68609cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6860a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6860a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6860a4: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x6860a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6860a8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6860a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6860ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6860acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6860b0: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6860b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6860b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6860b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6860b8: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6860b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6860bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6860bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6860c0: 0x2412003f  addiu       $s2, $zero, 0x3F
    ctx->pc = 0x6860c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6860c4: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6860C4u;
    SET_GPR_U32(ctx, 31, 0x6860CCu);
    ctx->pc = 0x6860C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6860C4u;
    // 0x6860c8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6860C4u, 0x6860CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6860CCu;
label_6860cc:
    // 0x6860cc: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x6860ccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6860d0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6860d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6860d4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6860D4u;
    {
        const bool branch_taken_0x6860d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6860D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6860D4u;
        // 0x6860d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6860d4) {
            ctx->pc = 0x6861A0u;
            goto label_6861a0;
        }
    }
    ctx->pc = 0x6860DCu;
    // 0x6860dc: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6860DCu;
    {
        const bool branch_taken_0x6860dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6860E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6860DCu;
        // 0x6860e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6860dc) {
            ctx->pc = 0x6861A4u;
            goto label_6861a4;
        }
    }
    ctx->pc = 0x6860E4u;
    // 0x6860e4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6860E4u;
    {
        const bool branch_taken_0x6860e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6860E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6860E4u;
        // 0x6860e8: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6860e4) {
            ctx->pc = 0x6860FCu;
            goto label_6860fc;
        }
    }
    ctx->pc = 0x6860ECu;
    // 0x6860ec: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6860ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6860f0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6860f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6860f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6860F4u;
    {
        const bool branch_taken_0x6860f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6860F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6860F4u;
        // 0x6860f8: 0x34c64442  ori         $a2, $a2, 0x4442 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6860f4) {
            ctx->pc = 0x68610Cu;
            goto label_68610c;
        }
    }
    ctx->pc = 0x6860FCu;
label_6860fc:
    // 0x6860fc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6860fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x686100: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x686100u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x686104: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x686104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x686108: 0x34c64455  ori         $a2, $a2, 0x4455
    ctx->pc = 0x686108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
label_68610c:
    // 0x68610c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x68610Cu;
    SET_GPR_U32(ctx, 31, 0x686114u);
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x68610Cu, 0x686114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686114u;
label_686114:
    // 0x686114: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x686114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x686118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68611c: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x68611Cu;
    SET_GPR_U32(ctx, 31, 0x686124u);
    ctx->pc = 0x686120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68611Cu;
    // 0x686120: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x68611Cu, 0x686124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686124u;
label_686124:
    // 0x686124: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x686124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x686128: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x686128u;
    {
        const bool branch_taken_0x686128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686128u;
        // 0x68612c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686128) {
            ctx->pc = 0x6861A4u;
            goto label_6861a4;
        }
    }
    ctx->pc = 0x686130u;
    // 0x686130: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x686130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x686134: 0x2685b4d0  addiu       $a1, $s4, -0x4B30
    ctx->pc = 0x686134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294948048));
    // 0x686138: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x686138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68613c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x68613cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x686140: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x686140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x686144: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x686144u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x686148: 0x10440015  beq         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x686148u;
    {
        const bool branch_taken_0x686148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x68614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686148u;
        // 0x68614c: 0x2412003f  addiu       $s2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686148) {
            ctx->pc = 0x6861A0u;
            goto label_6861a0;
        }
    }
    ctx->pc = 0x686150u;
    // 0x686150: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x686150u;
    SET_GPR_U32(ctx, 31, 0x686158u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x686150u, 0x686158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686158u;
label_686158:
    // 0x686158: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x686158u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68615c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x68615cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x686160: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x686160u;
    {
        const bool branch_taken_0x686160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686160u;
        // 0x686164: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686160) {
            ctx->pc = 0x6861A4u;
            goto label_6861a4;
        }
    }
    ctx->pc = 0x686168u;
    // 0x686168: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x686168u;
    {
        const bool branch_taken_0x686168 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x68616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686168u;
        // 0x68616c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686168) {
            ctx->pc = 0x68618Cu;
            goto label_68618c;
        }
    }
    ctx->pc = 0x686170u;
    // 0x686170: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x686170u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x686174: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x686174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x686178: 0x34c64442  ori         $a2, $a2, 0x4442
    ctx->pc = 0x686178u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
    // 0x68617c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x68617Cu;
    SET_GPR_U32(ctx, 31, 0x686184u);
    ctx->pc = 0x686180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68617Cu;
    // 0x686180: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x68617Cu, 0x686184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686184u;
label_686184:
    // 0x686184: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x686184u;
    {
        const bool branch_taken_0x686184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x686188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686184u;
        // 0x686188: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686184) {
            ctx->pc = 0x6861A4u;
            goto label_6861a4;
        }
    }
    ctx->pc = 0x68618Cu;
label_68618c:
    // 0x68618c: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x68618cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x686190: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x686190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x686194: 0x34c64455  ori         $a2, $a2, 0x4455
    ctx->pc = 0x686194u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
    // 0x686198: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x686198u;
    SET_GPR_U32(ctx, 31, 0x6861A0u);
    ctx->pc = 0x68619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686198u;
    // 0x68619c: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x686198u, 0x6861A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6861A0u;
label_6861a0:
    // 0x6861a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6861a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6861a4:
    // 0x6861a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6861a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6861a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6861a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6861ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6861acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6861b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6861b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6861b4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6861b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6861b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6861b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6861bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6861BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6861C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6861BCu;
        // 0x6861c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6861BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6861C4u;
    // 0x6861c4: 0x0  nop
    ctx->pc = 0x6861c4u;
    // NOP
}
