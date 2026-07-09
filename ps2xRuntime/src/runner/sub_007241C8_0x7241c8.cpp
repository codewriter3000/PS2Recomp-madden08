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

// Function: sub_007241C8
// Address: 0x7241c8 - 0x724378
void sub_007241C8_0x7241c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007241C8_0x7241c8");
#endif

    switch (ctx->pc) {
        case 0x72420cu: goto label_72420c;
        case 0x724224u: goto label_724224;
        case 0x724254u: goto label_724254;
        case 0x724274u: goto label_724274;
        case 0x7242a0u: goto label_7242a0;
        case 0x7242bcu: goto label_7242bc;
        case 0x7242d4u: goto label_7242d4;
        case 0x7242e4u: goto label_7242e4;
        case 0x724300u: goto label_724300;
        case 0x724318u: goto label_724318;
        case 0x724330u: goto label_724330;
        case 0x724340u: goto label_724340;
        case 0x724358u: goto label_724358;
        default: break;
    }

    ctx->pc = 0x7241c8u;

    // 0x7241c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7241c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7241cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7241ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7241d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7241d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7241d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7241d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7241d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7241d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7241dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7241dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7241e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7241e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7241e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7241e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7241e8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7241e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7241ec: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x7241ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x7241f0: 0x8e526f9c  lw          $s2, 0x6F9C($s2)
    ctx->pc = 0x7241f0u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x7241f4: 0x12200058  beqz        $s1, . + 4 + (0x58 << 2)
    ctx->pc = 0x7241F4u;
    {
        const bool branch_taken_0x7241f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7241F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7241F4u;
        // 0x7241f8: 0x8f909e74  lw          $s0, -0x618C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7241f4) {
            ctx->pc = 0x724358u;
            goto label_724358;
        }
    }
    ctx->pc = 0x7241FCu;
    // 0x7241fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7241fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x724200: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x724200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x724204: 0xc16c4a0  jal         func_5B1280
    ctx->pc = 0x724204u;
    SET_GPR_U32(ctx, 31, 0x72420Cu);
    ctx->pc = 0x724208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724204u;
    // 0x724208: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1280u, 0x724204u, 0x72420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72420Cu;
label_72420c:
    // 0x72420c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72420cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x724210: 0x54510052  bnel        $v0, $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x724210u;
    {
        const bool branch_taken_0x724210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x724210) {
            ctx->pc = 0x724214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724210u;
            // 0x724214: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x724218u;
    // 0x724218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x724218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72421c: 0xc16c222  jal         func_5B0888
    ctx->pc = 0x72421Cu;
    SET_GPR_U32(ctx, 31, 0x724224u);
    ctx->pc = 0x724220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72421Cu;
    // 0x724220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0888u, 0x72421Cu, 0x724224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724224u;
label_724224:
    // 0x724224: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x724224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x724228: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x724228u;
    {
        const bool branch_taken_0x724228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x724228) {
            ctx->pc = 0x72422Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724228u;
            // 0x72422c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x724230u;
    // 0x724230: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x724230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x724234: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x724234u;
    {
        const bool branch_taken_0x724234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x724234) {
            ctx->pc = 0x724238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724234u;
            // 0x724238: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72427Cu;
            goto label_72427c;
        }
    }
    ctx->pc = 0x72423Cu;
    // 0x72423c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x72423cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x724240: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x724240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x724244: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x724244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x724248: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x724248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x72424c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x72424Cu;
    SET_GPR_U32(ctx, 31, 0x724254u);
    ctx->pc = 0x724250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72424Cu;
    // 0x724250: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x72424Cu, 0x724254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724254u;
label_724254:
    // 0x724254: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x724254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x724258: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x724258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x72425c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x72425cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x724260: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x724260u;
    {
        const bool branch_taken_0x724260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x724264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724260u;
        // 0x724264: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724260) {
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x724268u;
    // 0x724268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x724268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72426c: 0xc16c222  jal         func_5B0888
    ctx->pc = 0x72426Cu;
    SET_GPR_U32(ctx, 31, 0x724274u);
    ctx->pc = 0x724270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72426Cu;
    // 0x724270: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0888u, 0x72426Cu, 0x724274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724274u;
label_724274:
    // 0x724274: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x724274u;
    {
        const bool branch_taken_0x724274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724274u;
        // 0x724278: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724274) {
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x72427Cu;
label_72427c:
    // 0x72427c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x72427cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x724280: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x724280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x724284: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x724284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x724288: 0x829824  and         $s3, $a0, $v0
    ctx->pc = 0x724288u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x72428c: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x72428cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x724290: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x724290u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x724294: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x724294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x724298: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x724298u;
    SET_GPR_U32(ctx, 31, 0x7242A0u);
    ctx->pc = 0x72429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724298u;
    // 0x72429c: 0x3c10001f  lui         $s0, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x724298u, 0x7242A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7242A0u;
label_7242a0:
    // 0x7242a0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x7242a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x7242a4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7242a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7242a8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7242A8u;
    {
        const bool branch_taken_0x7242a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7242ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7242A8u;
        // 0x7242ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7242a8) {
            ctx->pc = 0x7242F8u;
            goto label_7242f8;
        }
    }
    ctx->pc = 0x7242B0u;
    // 0x7242b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7242b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7242b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x7242B4u;
    SET_GPR_U32(ctx, 31, 0x7242BCu);
    ctx->pc = 0x7242B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7242B4u;
    // 0x7242b8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x7242B4u, 0x7242BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7242BCu;
label_7242bc:
    // 0x7242bc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7242bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7242c0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7242C0u;
    {
        const bool branch_taken_0x7242c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7242C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7242C0u;
        // 0x7242c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7242c0) {
            ctx->pc = 0x7242DCu;
            goto label_7242dc;
        }
    }
    ctx->pc = 0x7242C8u;
    // 0x7242c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7242c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7242cc: 0xc16c222  jal         func_5B0888
    ctx->pc = 0x7242CCu;
    SET_GPR_U32(ctx, 31, 0x7242D4u);
    ctx->pc = 0x7242D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7242CCu;
    // 0x7242d0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0888u, 0x7242CCu, 0x7242D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7242D4u;
label_7242d4:
    // 0x7242d4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7242D4u;
    {
        const bool branch_taken_0x7242d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7242D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7242D4u;
        // 0x7242d8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7242d4) {
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x7242DCu;
label_7242dc:
    // 0x7242dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x7242DCu;
    SET_GPR_U32(ctx, 31, 0x7242E4u);
    ctx->pc = 0x7242E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7242DCu;
    // 0x7242e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x7242DCu, 0x7242E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7242E4u;
label_7242e4:
    // 0x7242e4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7242e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7242e8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7242E8u;
    {
        const bool branch_taken_0x7242e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7242ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7242E8u;
        // 0x7242ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7242e8) {
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x7242F0u;
    // 0x7242f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7242F0u;
    {
        const bool branch_taken_0x7242f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7242F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7242F0u;
        // 0x7242f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7242f0) {
            ctx->pc = 0x724328u;
            goto label_724328;
        }
    }
    ctx->pc = 0x7242F8u;
label_7242f8:
    // 0x7242f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x7242F8u;
    SET_GPR_U32(ctx, 31, 0x724300u);
    ctx->pc = 0x7242FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7242F8u;
    // 0x7242fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x7242F8u, 0x724300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724300u;
label_724300:
    // 0x724300: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x724300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x724304: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x724304u;
    {
        const bool branch_taken_0x724304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x724304) {
            ctx->pc = 0x724308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x724304u;
            // 0x724308: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x72430Cu;
    // 0x72430c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x72430cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x724310: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x724310u;
    SET_GPR_U32(ctx, 31, 0x724318u);
    ctx->pc = 0x724314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724310u;
    // 0x724314: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x724310u, 0x724318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724318u;
label_724318:
    // 0x724318: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x724318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x72431c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72431Cu;
    {
        const bool branch_taken_0x72431c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72431Cu;
        // 0x724320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72431c) {
            ctx->pc = 0x724338u;
            goto label_724338;
        }
    }
    ctx->pc = 0x724324u;
    // 0x724324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x724324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_724328:
    // 0x724328: 0xc16c222  jal         func_5B0888
    ctx->pc = 0x724328u;
    SET_GPR_U32(ctx, 31, 0x724330u);
    ctx->pc = 0x72432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724328u;
    // 0x72432c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0888u, 0x724328u, 0x724330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724330u;
label_724330:
    // 0x724330: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x724330u;
    {
        const bool branch_taken_0x724330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x724334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724330u;
        // 0x724334: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724330) {
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x724338u;
label_724338:
    // 0x724338: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x724338u;
    SET_GPR_U32(ctx, 31, 0x724340u);
    ctx->pc = 0x72433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724338u;
    // 0x72433c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x724338u, 0x724340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724340u;
label_724340:
    // 0x724340: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x724340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x724344: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x724344u;
    {
        const bool branch_taken_0x724344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x724348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x724344u;
        // 0x724348: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x724344) {
            ctx->pc = 0x72435Cu;
            goto label_72435c;
        }
    }
    ctx->pc = 0x72434Cu;
    // 0x72434c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x72434cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x724350: 0xc16c222  jal         func_5B0888
    ctx->pc = 0x724350u;
    SET_GPR_U32(ctx, 31, 0x724358u);
    ctx->pc = 0x724354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x724350u;
    // 0x724354: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0888u, 0x724350u, 0x724358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x724358u;
label_724358:
    // 0x724358: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x724358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_72435c:
    // 0x72435c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x72435cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x724360: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x724360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x724364: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x724364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x724368: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x724368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72436c: 0x3e00008  jr          $ra
    ctx->pc = 0x72436Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x724370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72436Cu;
        // 0x724370: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72436Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x724374u;
    // 0x724374: 0x0  nop
    ctx->pc = 0x724374u;
    // NOP
}
