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

// Function: sub_0048AA20
// Address: 0x48aa20 - 0x48b8f0
void sub_0048AA20_0x48aa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048AA20_0x48aa20");
#endif

    switch (ctx->pc) {
        case 0x48aa58u: goto label_48aa58;
        case 0x48aa84u: goto label_48aa84;
        case 0x48aad8u: goto label_48aad8;
        case 0x48ab68u: goto label_48ab68;
        case 0x48aba8u: goto label_48aba8;
        case 0x48abb4u: goto label_48abb4;
        case 0x48abd0u: goto label_48abd0;
        case 0x48ac24u: goto label_48ac24;
        case 0x48ac4cu: goto label_48ac4c;
        case 0x48ac5cu: goto label_48ac5c;
        case 0x48ac64u: goto label_48ac64;
        case 0x48ac6cu: goto label_48ac6c;
        case 0x48ac80u: goto label_48ac80;
        case 0x48ac88u: goto label_48ac88;
        case 0x48aca0u: goto label_48aca0;
        case 0x48acc8u: goto label_48acc8;
        case 0x48acd0u: goto label_48acd0;
        case 0x48acd8u: goto label_48acd8;
        case 0x48ad28u: goto label_48ad28;
        case 0x48ad38u: goto label_48ad38;
        case 0x48ad4cu: goto label_48ad4c;
        case 0x48ad54u: goto label_48ad54;
        case 0x48ad64u: goto label_48ad64;
        case 0x48ad74u: goto label_48ad74;
        case 0x48ad88u: goto label_48ad88;
        case 0x48ad90u: goto label_48ad90;
        case 0x48ada0u: goto label_48ada0;
        case 0x48ada8u: goto label_48ada8;
        case 0x48adb8u: goto label_48adb8;
        case 0x48adc4u: goto label_48adc4;
        case 0x48add4u: goto label_48add4;
        case 0x48ade4u: goto label_48ade4;
        case 0x48adf4u: goto label_48adf4;
        case 0x48adfcu: goto label_48adfc;
        case 0x48ae08u: goto label_48ae08;
        case 0x48ae10u: goto label_48ae10;
        case 0x48ae24u: goto label_48ae24;
        case 0x48ae2cu: goto label_48ae2c;
        case 0x48ae34u: goto label_48ae34;
        case 0x48ae3cu: goto label_48ae3c;
        case 0x48ae48u: goto label_48ae48;
        case 0x48ae84u: goto label_48ae84;
        case 0x48aeecu: goto label_48aeec;
        case 0x48af38u: goto label_48af38;
        case 0x48af58u: goto label_48af58;
        case 0x48af84u: goto label_48af84;
        case 0x48afd0u: goto label_48afd0;
        case 0x48aff0u: goto label_48aff0;
        case 0x48b01cu: goto label_48b01c;
        case 0x48b06cu: goto label_48b06c;
        case 0x48b090u: goto label_48b090;
        case 0x48b0bcu: goto label_48b0bc;
        case 0x48b108u: goto label_48b108;
        case 0x48b13cu: goto label_48b13c;
        case 0x48b188u: goto label_48b188;
        case 0x48b194u: goto label_48b194;
        case 0x48b1a0u: goto label_48b1a0;
        case 0x48b1acu: goto label_48b1ac;
        case 0x48b1d0u: goto label_48b1d0;
        case 0x48b1d8u: goto label_48b1d8;
        case 0x48b1e0u: goto label_48b1e0;
        case 0x48b1e8u: goto label_48b1e8;
        case 0x48b214u: goto label_48b214;
        case 0x48b260u: goto label_48b260;
        case 0x48b280u: goto label_48b280;
        case 0x48b2acu: goto label_48b2ac;
        case 0x48b304u: goto label_48b304;
        case 0x48b328u: goto label_48b328;
        case 0x48b338u: goto label_48b338;
        case 0x48b348u: goto label_48b348;
        case 0x48b358u: goto label_48b358;
        case 0x48b368u: goto label_48b368;
        case 0x48b378u: goto label_48b378;
        case 0x48b388u: goto label_48b388;
        case 0x48b3d8u: goto label_48b3d8;
        case 0x48b3e0u: goto label_48b3e0;
        case 0x48b3f4u: goto label_48b3f4;
        case 0x48b3fcu: goto label_48b3fc;
        case 0x48b404u: goto label_48b404;
        case 0x48b40cu: goto label_48b40c;
        case 0x48b414u: goto label_48b414;
        case 0x48b41cu: goto label_48b41c;
        case 0x48b434u: goto label_48b434;
        case 0x48b444u: goto label_48b444;
        case 0x48b44cu: goto label_48b44c;
        case 0x48b470u: goto label_48b470;
        case 0x48b484u: goto label_48b484;
        case 0x48b48cu: goto label_48b48c;
        case 0x48b494u: goto label_48b494;
        case 0x48b49cu: goto label_48b49c;
        case 0x48b4a4u: goto label_48b4a4;
        case 0x48b4d4u: goto label_48b4d4;
        case 0x48b520u: goto label_48b520;
        case 0x48b540u: goto label_48b540;
        case 0x48b56cu: goto label_48b56c;
        case 0x48b5e4u: goto label_48b5e4;
        case 0x48b608u: goto label_48b608;
        case 0x48b634u: goto label_48b634;
        case 0x48b680u: goto label_48b680;
        case 0x48b6a0u: goto label_48b6a0;
        case 0x48b6ccu: goto label_48b6cc;
        case 0x48b718u: goto label_48b718;
        case 0x48b728u: goto label_48b728;
        case 0x48b748u: goto label_48b748;
        case 0x48b774u: goto label_48b774;
        case 0x48b7d8u: goto label_48b7d8;
        case 0x48b7e0u: goto label_48b7e0;
        case 0x48b7ecu: goto label_48b7ec;
        case 0x48b810u: goto label_48b810;
        case 0x48b818u: goto label_48b818;
        case 0x48b844u: goto label_48b844;
        case 0x48b890u: goto label_48b890;
        case 0x48b8b0u: goto label_48b8b0;
        case 0x48b8dcu: goto label_48b8dc;
        default: break;
    }

    ctx->pc = 0x48aa20u;

label_48aa20:
    // 0x48aa20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x48aa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x48aa24: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48aa24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48aa28: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x48aa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x48aa2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x48aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x48aa30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48aa30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48aa34: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x48aa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x48aa38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x48aa38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48aa3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x48aa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x48aa40: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x48aa40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48aa44: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x48aa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x48aa48: 0x2413003f  addiu       $s3, $zero, 0x3F
    ctx->pc = 0x48aa48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x48aa4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48aa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48aa50: 0x2454fcd9  addiu       $s4, $v0, -0x327
    ctx->pc = 0x48aa50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x48aa54: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x48aa54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_48aa58:
    // 0x48aa58: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x48aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x48aa5c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x48aa5cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48aa60: 0x941821  addu        $v1, $a0, $s4
    ctx->pc = 0x48aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x48aa64: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x48aa64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x48aa68: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x48aa68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x48aa6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48AA6Cu;
    {
        const bool branch_taken_0x48aa6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AA6Cu;
        // 0x48aa70: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48aa6c) {
            ctx->pc = 0x48AA7Cu;
            goto label_48aa7c;
        }
    }
    ctx->pc = 0x48AA74u;
    // 0x48aa74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x48AA74u;
    {
        const bool branch_taken_0x48aa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AA74u;
        // 0x48aa78: 0xa2130000  sb          $s3, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48aa74) {
            ctx->pc = 0x48AA88u;
            goto label_48aa88;
        }
    }
    ctx->pc = 0x48AA7Cu;
label_48aa7c:
    // 0x48aa7c: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x48AA7Cu;
    SET_GPR_U32(ctx, 31, 0x48AA84u);
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x48AA7Cu, 0x48AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AA84u;
label_48aa84:
    // 0x48aa84: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x48aa84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_48aa88:
    // 0x48aa88: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x48aa88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x48aa8c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x48AA8Cu;
    {
        const bool branch_taken_0x48aa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AA8Cu;
        // 0x48aa90: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48aa8c) {
            ctx->pc = 0x48AA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48aa58;
        }
    }
    ctx->pc = 0x48AA94u;
    // 0x48aa94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x48aa94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x48aa98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x48aa98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48aa9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x48aa9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48aaa0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x48aaa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48aaa4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x48aaa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48aaa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48aaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48aaac: 0x3e00008  jr          $ra
    ctx->pc = 0x48AAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AAACu;
        // 0x48aab0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AAB4u;
    // 0x48aab4: 0x0  nop
    ctx->pc = 0x48aab4u;
    // NOP
    // 0x48aab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48aab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48aabc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x48aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x48aac0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48aac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48aac4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x48aac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x48aac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48aac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48aacc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48aaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48aad0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x48AAD0u;
    SET_GPR_U32(ctx, 31, 0x48AAD8u);
    ctx->pc = 0x48AAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AAD0u;
    // 0x48aad4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x48AAD0u, 0x48AAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AAD8u;
label_48aad8:
    // 0x48aad8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x48aad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x48aadc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x48aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x48aae0: 0xa3a20008  sb          $v0, 0x8($sp)
    ctx->pc = 0x48aae0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x48aae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x48aae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48aae8: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x48aae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x48aaec: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x48AAECu;
    {
        const bool branch_taken_0x48aaec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x48AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AAECu;
        // 0x48aaf0: 0xa3a0000d  sb          $zero, 0xD($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48aaec) {
            ctx->pc = 0x48AB44u;
            goto label_48ab44;
        }
    }
    ctx->pc = 0x48AAF4u;
    // 0x48aaf4: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x48aaf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x48aaf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48AAF8u;
    {
        const bool branch_taken_0x48aaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AAF8u;
        // 0x48aafc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48aaf8) {
            ctx->pc = 0x48AB10u;
            goto label_48ab10;
        }
    }
    ctx->pc = 0x48AB00u;
    // 0x48ab00: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48AB00u;
    {
        const bool branch_taken_0x48ab00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB00u;
        // 0x48ab04: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab00) {
            ctx->pc = 0x48AB28u;
            goto label_48ab28;
        }
    }
    ctx->pc = 0x48AB08u;
    // 0x48ab08: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x48AB08u;
    {
        const bool branch_taken_0x48ab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB08u;
        // 0x48ab0c: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab08) {
            ctx->pc = 0x48ABBCu;
            goto label_48abbc;
        }
    }
    ctx->pc = 0x48AB10u;
label_48ab10:
    // 0x48ab10: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48AB10u;
    {
        const bool branch_taken_0x48ab10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x48AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB10u;
        // 0x48ab14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab10) {
            ctx->pc = 0x48AB70u;
            goto label_48ab70;
        }
    }
    ctx->pc = 0x48AB18u;
    // 0x48ab18: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x48AB18u;
    {
        const bool branch_taken_0x48ab18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x48AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB18u;
        // 0x48ab1c: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab18) {
            ctx->pc = 0x48AB84u;
            goto label_48ab84;
        }
    }
    ctx->pc = 0x48AB20u;
    // 0x48ab20: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x48AB20u;
    {
        const bool branch_taken_0x48ab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB20u;
        // 0x48ab24: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab20) {
            ctx->pc = 0x48ABBCu;
            goto label_48abbc;
        }
    }
    ctx->pc = 0x48AB28u;
label_48ab28:
    // 0x48ab28: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x48ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x48ab2c: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x48ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x48ab30: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x48ab30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x48ab34: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48ab34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ab38: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x48ab38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x48ab3c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x48AB3Cu;
    {
        const bool branch_taken_0x48ab3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB3Cu;
        // 0x48ab40: 0xa3a40002  sb          $a0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab3c) {
            ctx->pc = 0x48ABC4u;
            goto label_48abc4;
        }
    }
    ctx->pc = 0x48AB44u;
label_48ab44:
    // 0x48ab44: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x48ab44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x48ab48: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x48ab48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x48ab4c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x48ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x48ab50: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x48ab50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x48ab54: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48ab54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ab58: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x48ab58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x48ab5c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x48ab5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x48ab60: 0xc122a88  jal         func_48AA20
    ctx->pc = 0x48AB60u;
    SET_GPR_U32(ctx, 31, 0x48AB68u);
    ctx->pc = 0x48AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AB60u;
    // 0x48ab64: 0xa3a60002  sb          $a2, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48AA20u;
    goto label_48aa20;
    ctx->pc = 0x48AB68u;
label_48ab68:
    // 0x48ab68: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x48AB68u;
    {
        const bool branch_taken_0x48ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB68u;
        // 0x48ab6c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab68) {
            ctx->pc = 0x48ABC8u;
            goto label_48abc8;
        }
    }
    ctx->pc = 0x48AB70u;
label_48ab70:
    // 0x48ab70: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x48ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x48ab74: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x48ab74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x48ab78: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x48ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x48ab7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x48AB7Cu;
    {
        const bool branch_taken_0x48ab7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB7Cu;
        // 0x48ab80: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab7c) {
            ctx->pc = 0x48AB94u;
            goto label_48ab94;
        }
    }
    ctx->pc = 0x48AB84u;
label_48ab84:
    // 0x48ab84: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x48ab84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x48ab88: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x48ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x48ab8c: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x48ab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x48ab90: 0x24060059  addiu       $a2, $zero, 0x59
    ctx->pc = 0x48ab90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_48ab94:
    // 0x48ab94: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x48ab94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x48ab98: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48ab98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ab9c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x48ab9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x48aba0: 0xc122a88  jal         func_48AA20
    ctx->pc = 0x48ABA0u;
    SET_GPR_U32(ctx, 31, 0x48ABA8u);
    ctx->pc = 0x48ABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ABA0u;
    // 0x48aba4: 0xa3a60002  sb          $a2, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48AA20u;
    goto label_48aa20;
    ctx->pc = 0x48ABA8u;
label_48aba8:
    // 0x48aba8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x48aba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x48abac: 0xc122a88  jal         func_48AA20
    ctx->pc = 0x48ABACu;
    SET_GPR_U32(ctx, 31, 0x48ABB4u);
    ctx->pc = 0x48ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ABACu;
    // 0x48abb0: 0x37a50009  ori         $a1, $sp, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48AA20u;
    goto label_48aa20;
    ctx->pc = 0x48ABB4u;
label_48abb4:
    // 0x48abb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x48ABB4u;
    {
        const bool branch_taken_0x48abb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ABB4u;
        // 0x48abb8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48abb4) {
            ctx->pc = 0x48ABC8u;
            goto label_48abc8;
        }
    }
    ctx->pc = 0x48ABBCu;
label_48abbc:
    // 0x48abbc: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48abbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48abc0: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x48abc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_48abc4:
    // 0x48abc4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x48abc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_48abc8:
    // 0x48abc8: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x48ABC8u;
    SET_GPR_U32(ctx, 31, 0x48ABD0u);
    ctx->pc = 0x48ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ABC8u;
    // 0x48abcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x48ABC8u, 0x48ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ABD0u;
label_48abd0:
    // 0x48abd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48abd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48abd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48abd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48abd8: 0x3e00008  jr          $ra
    ctx->pc = 0x48ABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ABD8u;
        // 0x48abdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ABD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ABE0u;
    // 0x48abe0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48abe4: 0x3e00008  jr          $ra
    ctx->pc = 0x48ABE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ABE4u;
        // 0x48abe8: 0x24429938  addiu       $v0, $v0, -0x66C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940984));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ABE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ABECu;
    // 0x48abec: 0x0  nop
    ctx->pc = 0x48abecu;
    // NOP
    // 0x48abf0: 0x3e00008  jr          $ra
    ctx->pc = 0x48ABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ABF0u;
        // 0x48abf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ABF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ABF8u;
    // 0x48abf8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48abfc: 0x3e00008  jr          $ra
    ctx->pc = 0x48ABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ABFCu;
        // 0x48ac00: 0x24425fe8  addiu       $v0, $v0, 0x5FE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ABFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AC04u;
    // 0x48ac04: 0x0  nop
    ctx->pc = 0x48ac04u;
    // NOP
    // 0x48ac08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48ac08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ac0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48ac0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48ac10: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48ac10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48ac14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ac14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ac18: 0x24a55ff0  addiu       $a1, $a1, 0x5FF0
    ctx->pc = 0x48ac18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24560));
    // 0x48ac1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48AC1Cu;
    SET_GPR_U32(ctx, 31, 0x48AC24u);
    ctx->pc = 0x48AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC1Cu;
    // 0x48ac20: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48AC1Cu, 0x48AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC24u;
label_48ac24:
    // 0x48ac24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ac24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ac28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x48ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48ac2c: 0x3e00008  jr          $ra
    ctx->pc = 0x48AC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AC2Cu;
        // 0x48ac30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AC34u;
    // 0x48ac34: 0x0  nop
    ctx->pc = 0x48ac34u;
    // NOP
    // 0x48ac38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x48ac38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x48ac3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48ac3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48ac40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x48ac40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x48ac44: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48AC44u;
    SET_GPR_U32(ctx, 31, 0x48AC4Cu);
    ctx->pc = 0x48AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC44u;
    // 0x48ac48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48AC44u, 0x48AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC4Cu;
label_48ac4c:
    // 0x48ac4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x48ac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ac50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48ac50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48ac54: 0xc19b6ea  jal         func_66DBA8
    ctx->pc = 0x48AC54u;
    SET_GPR_U32(ctx, 31, 0x48AC5Cu);
    ctx->pc = 0x48AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC54u;
    // 0x48ac58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBA8u, 0x48AC54u, 0x48AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC5Cu;
label_48ac5c:
    // 0x48ac5c: 0xc1fdd28  jal         func_7F74A0
    ctx->pc = 0x48AC5Cu;
    SET_GPR_U32(ctx, 31, 0x48AC64u);
    ctx->pc = 0x48AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC5Cu;
    // 0x48ac60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F74A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F74A0u, 0x48AC5Cu, 0x48AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC64u;
label_48ac64:
    // 0x48ac64: 0xc1fe088  jal         func_7F8220
    ctx->pc = 0x48AC64u;
    SET_GPR_U32(ctx, 31, 0x48AC6Cu);
    ctx->pc = 0x48AC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC64u;
    // 0x48ac68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8220u, 0x48AC64u, 0x48AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC6Cu;
label_48ac6c:
    // 0x48ac6c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x48ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x48ac70: 0x3c040049  lui         $a0, 0x49
    ctx->pc = 0x48ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)73 << 16));
    // 0x48ac74: 0x2484aab8  addiu       $a0, $a0, -0x5548
    ctx->pc = 0x48ac74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945464));
    // 0x48ac78: 0xc1fe084  jal         func_7F8210
    ctx->pc = 0x48AC78u;
    SET_GPR_U32(ctx, 31, 0x48AC80u);
    ctx->pc = 0x48AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC78u;
    // 0x48ac7c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8210u, 0x48AC78u, 0x48AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC80u;
label_48ac80:
    // 0x48ac80: 0xc1fe09a  jal         func_7F8268
    ctx->pc = 0x48AC80u;
    SET_GPR_U32(ctx, 31, 0x48AC88u);
    ctx->pc = 0x48AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC80u;
    // 0x48ac84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8268u, 0x48AC80u, 0x48AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC88u;
label_48ac88:
    // 0x48ac88: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48ac8c: 0x240504f6  addiu       $a1, $zero, 0x4F6
    ctx->pc = 0x48ac8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1270));
    // 0x48ac90: 0x24060190  addiu       $a2, $zero, 0x190
    ctx->pc = 0x48ac90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x48ac94: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x48ac94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x48ac98: 0xc1ff81a  jal         func_7FE068
    ctx->pc = 0x48AC98u;
    SET_GPR_U32(ctx, 31, 0x48ACA0u);
    ctx->pc = 0x48AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC98u;
    // 0x48ac9c: 0x24080096  addiu       $t0, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE068u, 0x48AC98u, 0x48ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACA0u;
label_48aca0:
    // 0x48aca0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48aca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48aca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48aca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48aca8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x48aca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48acac: 0x3e00008  jr          $ra
    ctx->pc = 0x48ACACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ACACu;
        // 0x48acb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ACACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ACB4u;
    // 0x48acb4: 0x0  nop
    ctx->pc = 0x48acb4u;
    // NOP
    // 0x48acb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48acb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48acbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48acbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48acc0: 0xc1ff8e0  jal         func_7FE380
    ctx->pc = 0x48ACC0u;
    SET_GPR_U32(ctx, 31, 0x48ACC8u);
    ctx->pc = 0x7FE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE380u, 0x48ACC0u, 0x48ACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACC8u;
label_48acc8:
    // 0x48acc8: 0xc1fe120  jal         func_7F8480
    ctx->pc = 0x48ACC8u;
    SET_GPR_U32(ctx, 31, 0x48ACD0u);
    ctx->pc = 0x7F8480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8480u, 0x48ACC8u, 0x48ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACD0u;
label_48acd0:
    // 0x48acd0: 0xc1fdd48  jal         func_7F7520
    ctx->pc = 0x48ACD0u;
    SET_GPR_U32(ctx, 31, 0x48ACD8u);
    ctx->pc = 0x7F7520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7520u, 0x48ACD0u, 0x48ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACD8u;
label_48acd8:
    // 0x48acd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48acd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48acdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48ace0: 0x3e00008  jr          $ra
    ctx->pc = 0x48ACE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ACE0u;
        // 0x48ace4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ACE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ACE8u;
    // 0x48ace8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48acec: 0x3e00008  jr          $ra
    ctx->pc = 0x48ACECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ACECu;
        // 0x48acf0: 0x24429948  addiu       $v0, $v0, -0x66B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ACECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ACF4u;
    // 0x48acf4: 0x0  nop
    ctx->pc = 0x48acf4u;
    // NOP
    // 0x48acf8: 0x3e00008  jr          $ra
    ctx->pc = 0x48ACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ACF8u;
        // 0x48acfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ACF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AD00u;
    // 0x48ad00: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48ad04: 0x3e00008  jr          $ra
    ctx->pc = 0x48AD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AD04u;
        // 0x48ad08: 0x24425ff8  addiu       $v0, $v0, 0x5FF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24568));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AD0Cu;
    // 0x48ad0c: 0x0  nop
    ctx->pc = 0x48ad0cu;
    // NOP
    // 0x48ad10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48ad10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48ad14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48ad14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48ad18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48ad1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ad1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ad20: 0xc19b508  jal         func_66D420
    ctx->pc = 0x48AD20u;
    SET_GPR_U32(ctx, 31, 0x48AD28u);
    ctx->pc = 0x48AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD20u;
    // 0x48ad24: 0x3c100085  lui         $s0, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D420u, 0x48AD20u, 0x48AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD28u;
label_48ad28:
    // 0x48ad28: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x48ad28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x48ad2c: 0x26102008  addiu       $s0, $s0, 0x2008
    ctx->pc = 0x48ad2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8200));
    // 0x48ad30: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x48AD30u;
    SET_GPR_U32(ctx, 31, 0x48AD38u);
    ctx->pc = 0x48AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD30u;
    // 0x48ad34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x48AD30u, 0x48AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD38u;
label_48ad38:
    // 0x48ad38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x48ad3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad40: 0x24043000  addiu       $a0, $zero, 0x3000
    ctx->pc = 0x48ad40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x48ad44: 0xc19b852  jal         func_66E148
    ctx->pc = 0x48AD44u;
    SET_GPR_U32(ctx, 31, 0x48AD4Cu);
    ctx->pc = 0x48AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD44u;
    // 0x48ad48: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E148u, 0x48AD44u, 0x48AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD4Cu;
label_48ad4c:
    // 0x48ad4c: 0xc19b86c  jal         func_66E1B0
    ctx->pc = 0x48AD4Cu;
    SET_GPR_U32(ctx, 31, 0x48AD54u);
    ctx->pc = 0x66E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E1B0u, 0x48AD4Cu, 0x48AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD54u;
label_48ad54:
    // 0x48ad54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad58: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x48ad58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x48ad5c: 0xc19b8f2  jal         func_66E3C8
    ctx->pc = 0x48AD5Cu;
    SET_GPR_U32(ctx, 31, 0x48AD64u);
    ctx->pc = 0x48AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD5Cu;
    // 0x48ad60: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E3C8u, 0x48AD5Cu, 0x48AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD64u;
label_48ad64:
    // 0x48ad64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad68: 0x24047800  addiu       $a0, $zero, 0x7800
    ctx->pc = 0x48ad68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30720));
    // 0x48ad6c: 0xc19b98a  jal         func_66E628
    ctx->pc = 0x48AD6Cu;
    SET_GPR_U32(ctx, 31, 0x48AD74u);
    ctx->pc = 0x48AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD6Cu;
    // 0x48ad70: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E628u, 0x48AD6Cu, 0x48AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD74u;
label_48ad74:
    // 0x48ad74: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x48ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x48ad78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad7c: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x48ad7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x48ad80: 0xc19be44  jal         func_66F910
    ctx->pc = 0x48AD80u;
    SET_GPR_U32(ctx, 31, 0x48AD88u);
    ctx->pc = 0x48AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD80u;
    // 0x48ad84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F910u, 0x48AD80u, 0x48AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD88u;
label_48ad88:
    // 0x48ad88: 0xc19be78  jal         func_66F9E0
    ctx->pc = 0x48AD88u;
    SET_GPR_U32(ctx, 31, 0x48AD90u);
    ctx->pc = 0x66F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F9E0u, 0x48AD88u, 0x48AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD90u;
label_48ad90:
    // 0x48ad90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad94: 0x24043c00  addiu       $a0, $zero, 0x3C00
    ctx->pc = 0x48ad94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    // 0x48ad98: 0xc19bb7c  jal         func_66EDF0
    ctx->pc = 0x48AD98u;
    SET_GPR_U32(ctx, 31, 0x48ADA0u);
    ctx->pc = 0x48AD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD98u;
    // 0x48ad9c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDF0u, 0x48AD98u, 0x48ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADA0u;
label_48ada0:
    // 0x48ada0: 0xc19bb96  jal         func_66EE58
    ctx->pc = 0x48ADA0u;
    SET_GPR_U32(ctx, 31, 0x48ADA8u);
    ctx->pc = 0x66EE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EE58u, 0x48ADA0u, 0x48ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADA8u;
label_48ada8:
    // 0x48ada8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ada8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48adac: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x48adacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48adb0: 0xc19ba1e  jal         func_66E878
    ctx->pc = 0x48ADB0u;
    SET_GPR_U32(ctx, 31, 0x48ADB8u);
    ctx->pc = 0x48ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADB0u;
    // 0x48adb4: 0x24043c00  addiu       $a0, $zero, 0x3C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E878u, 0x48ADB0u, 0x48ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADB8u;
label_48adb8:
    // 0x48adb8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x48adb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x48adbc: 0xc19bb1c  jal         func_66EC70
    ctx->pc = 0x48ADBCu;
    SET_GPR_U32(ctx, 31, 0x48ADC4u);
    ctx->pc = 0x48ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADBCu;
    // 0x48adc0: 0x24842028  addiu       $a0, $a0, 0x2028 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EC70u, 0x48ADBCu, 0x48ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADC4u;
label_48adc4:
    // 0x48adc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48adc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48adc8: 0x24043c00  addiu       $a0, $zero, 0x3C00
    ctx->pc = 0x48adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    // 0x48adcc: 0xc086586  jal         func_219618
    ctx->pc = 0x48ADCCu;
    SET_GPR_U32(ctx, 31, 0x48ADD4u);
    ctx->pc = 0x48ADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADCCu;
    // 0x48add0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219618u, 0x48ADCCu, 0x48ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADD4u;
label_48add4:
    // 0x48add4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48add4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48add8: 0x24041400  addiu       $a0, $zero, 0x1400
    ctx->pc = 0x48add8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x48addc: 0xc086522  jal         func_219488
    ctx->pc = 0x48ADDCu;
    SET_GPR_U32(ctx, 31, 0x48ADE4u);
    ctx->pc = 0x48ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADDCu;
    // 0x48ade0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219488u, 0x48ADDCu, 0x48ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADE4u;
label_48ade4:
    // 0x48ade4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ade4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ade8: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x48ade8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x48adec: 0xc19bbc4  jal         func_66EF10
    ctx->pc = 0x48ADECu;
    SET_GPR_U32(ctx, 31, 0x48ADF4u);
    ctx->pc = 0x48ADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADECu;
    // 0x48adf0: 0x24043400  addiu       $a0, $zero, 0x3400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EF10u, 0x48ADECu, 0x48ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADF4u;
label_48adf4:
    // 0x48adf4: 0xc19bd08  jal         func_66F420
    ctx->pc = 0x48ADF4u;
    SET_GPR_U32(ctx, 31, 0x48ADFCu);
    ctx->pc = 0x66F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F420u, 0x48ADF4u, 0x48ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADFCu;
label_48adfc:
    // 0x48adfc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x48adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x48ae00: 0xc19b7cc  jal         func_66DF30
    ctx->pc = 0x48AE00u;
    SET_GPR_U32(ctx, 31, 0x48AE08u);
    ctx->pc = 0x48AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE00u;
    // 0x48ae04: 0x24842018  addiu       $a0, $a0, 0x2018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF30u, 0x48AE00u, 0x48AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE08u;
label_48ae08:
    // 0x48ae08: 0xc1c075c  jal         func_701D70
    ctx->pc = 0x48AE08u;
    SET_GPR_U32(ctx, 31, 0x48AE10u);
    ctx->pc = 0x701D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D70u, 0x48AE08u, 0x48AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE10u;
label_48ae10:
    // 0x48ae10: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x48ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x48ae14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ae14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ae18: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x48ae18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x48ae1c: 0xc1baf2c  jal         func_6EBCB0
    ctx->pc = 0x48AE1Cu;
    SET_GPR_U32(ctx, 31, 0x48AE24u);
    ctx->pc = 0x48AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE1Cu;
    // 0x48ae20: 0x3484a800  ori         $a0, $a0, 0xA800 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43008);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBCB0u, 0x48AE1Cu, 0x48AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE24u;
label_48ae24:
    // 0x48ae24: 0xc1bd18c  jal         func_6F4630
    ctx->pc = 0x48AE24u;
    SET_GPR_U32(ctx, 31, 0x48AE2Cu);
    ctx->pc = 0x6F4630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4630u, 0x48AE24u, 0x48AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE2Cu;
label_48ae2c:
    // 0x48ae2c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x48AE2Cu;
    SET_GPR_U32(ctx, 31, 0x48AE34u);
    ctx->pc = 0x48AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE2Cu;
    // 0x48ae30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x48AE2Cu, 0x48AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE34u;
label_48ae34:
    // 0x48ae34: 0xc149422  jal         func_525088
    ctx->pc = 0x48AE34u;
    SET_GPR_U32(ctx, 31, 0x48AE3Cu);
    ctx->pc = 0x525088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525088u, 0x48AE34u, 0x48AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE3Cu;
label_48ae3c:
    // 0x48ae3c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x48ae3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x48ae40: 0xc19789a  jal         func_65E268
    ctx->pc = 0x48AE40u;
    SET_GPR_U32(ctx, 31, 0x48AE48u);
    ctx->pc = 0x48AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE40u;
    // 0x48ae44: 0x24842190  addiu       $a0, $a0, 0x2190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E268u, 0x48AE40u, 0x48AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE48u;
label_48ae48:
    // 0x48ae48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48ae48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48ae4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48ae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48ae50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48ae50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ae54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ae54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ae58: 0x3e00008  jr          $ra
    ctx->pc = 0x48AE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AE58u;
        // 0x48ae5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AE60u;
    // 0x48ae60: 0x3e00008  jr          $ra
    ctx->pc = 0x48AE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AE60u;
        // 0x48ae64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AE68u;
    // 0x48ae68: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48ae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ae6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48ae6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48ae70: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48ae70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48ae74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ae74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ae78: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x48ae78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x48ae7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48AE7Cu;
    SET_GPR_U32(ctx, 31, 0x48AE84u);
    ctx->pc = 0x48AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE7Cu;
    // 0x48ae80: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48AE7Cu, 0x48AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE84u;
label_48ae84:
    // 0x48ae84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ae84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ae88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x48ae88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48ae8c: 0x3e00008  jr          $ra
    ctx->pc = 0x48AE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AE8Cu;
        // 0x48ae90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AE94u;
    // 0x48ae94: 0x0  nop
    ctx->pc = 0x48ae94u;
    // NOP
    // 0x48ae98: 0x27828890  addiu       $v0, $gp, -0x7770
    ctx->pc = 0x48ae98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936720));
    // 0x48ae9c: 0x3e00008  jr          $ra
    ctx->pc = 0x48AE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AEA4u;
    // 0x48aea4: 0x0  nop
    ctx->pc = 0x48aea4u;
    // NOP
    // 0x48aea8: 0x3e00008  jr          $ra
    ctx->pc = 0x48AEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AEA8u;
        // 0x48aeac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AEB0u;
    // 0x48aeb0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48aeb4: 0x3e00008  jr          $ra
    ctx->pc = 0x48AEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AEB4u;
        // 0x48aeb8: 0x2442c2a0  addiu       $v0, $v0, -0x3D60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AEBCu;
    // 0x48aebc: 0x0  nop
    ctx->pc = 0x48aebcu;
    // NOP
    // 0x48aec0: 0x3e00008  jr          $ra
    ctx->pc = 0x48AEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AEC0u;
        // 0x48aec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AEC8u;
    // 0x48aec8: 0x3e00008  jr          $ra
    ctx->pc = 0x48AEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AEC8u;
        // 0x48aecc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AED0u;
    // 0x48aed0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48aed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48aed4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48aed4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48aed8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48aed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48aedc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48aedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48aee0: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x48aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x48aee4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48AEE4u;
    SET_GPR_U32(ctx, 31, 0x48AEECu);
    ctx->pc = 0x48AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AEE4u;
    // 0x48aee8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48AEE4u, 0x48AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AEECu;
label_48aeec:
    // 0x48aeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48aeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48aef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48aef4: 0x3e00008  jr          $ra
    ctx->pc = 0x48AEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AEF4u;
        // 0x48aef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AEFCu;
    // 0x48aefc: 0x0  nop
    ctx->pc = 0x48aefcu;
    // NOP
    // 0x48af00: 0x27828898  addiu       $v0, $gp, -0x7768
    ctx->pc = 0x48af00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936728));
    // 0x48af04: 0x3e00008  jr          $ra
    ctx->pc = 0x48AF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AF0Cu;
    // 0x48af0c: 0x0  nop
    ctx->pc = 0x48af0cu;
    // NOP
    // 0x48af10: 0x3e00008  jr          $ra
    ctx->pc = 0x48AF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AF10u;
        // 0x48af14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AF18u;
    // 0x48af18: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48af18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48af1c: 0x3e00008  jr          $ra
    ctx->pc = 0x48AF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AF1Cu;
        // 0x48af20: 0x24426010  addiu       $v0, $v0, 0x6010 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AF24u;
    // 0x48af24: 0x0  nop
    ctx->pc = 0x48af24u;
    // NOP
    // 0x48af28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48af28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48af2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48af2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48af30: 0xc1ecd18  jal         func_7B3460
    ctx->pc = 0x48AF30u;
    SET_GPR_U32(ctx, 31, 0x48AF38u);
    ctx->pc = 0x7B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3460u, 0x48AF30u, 0x48AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AF38u;
label_48af38:
    // 0x48af38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48af38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48af3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48af40: 0x3e00008  jr          $ra
    ctx->pc = 0x48AF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AF40u;
        // 0x48af44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AF48u;
    // 0x48af48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48af48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48af4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48af4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48af50: 0xc1ecd2e  jal         func_7B34B8
    ctx->pc = 0x48AF50u;
    SET_GPR_U32(ctx, 31, 0x48AF58u);
    ctx->pc = 0x7B34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B34B8u, 0x48AF50u, 0x48AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AF58u;
label_48af58:
    // 0x48af58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48af58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48af5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48af60: 0x3e00008  jr          $ra
    ctx->pc = 0x48AF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AF60u;
        // 0x48af64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AF68u;
    // 0x48af68: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48af68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48af6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48af6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48af70: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48af70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48af74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48af74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48af78: 0x24a5c2b0  addiu       $a1, $a1, -0x3D50
    ctx->pc = 0x48af78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951600));
    // 0x48af7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48AF7Cu;
    SET_GPR_U32(ctx, 31, 0x48AF84u);
    ctx->pc = 0x48AF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AF7Cu;
    // 0x48af80: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48AF7Cu, 0x48AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AF84u;
label_48af84:
    // 0x48af84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48af84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48af88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x48af88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48af8c: 0x3e00008  jr          $ra
    ctx->pc = 0x48AF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AF8Cu;
        // 0x48af90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AF94u;
    // 0x48af94: 0x0  nop
    ctx->pc = 0x48af94u;
    // NOP
    // 0x48af98: 0x278288a8  addiu       $v0, $gp, -0x7758
    ctx->pc = 0x48af98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936744));
    // 0x48af9c: 0x3e00008  jr          $ra
    ctx->pc = 0x48AF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AFA4u;
    // 0x48afa4: 0x0  nop
    ctx->pc = 0x48afa4u;
    // NOP
    // 0x48afa8: 0x3e00008  jr          $ra
    ctx->pc = 0x48AFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AFA8u;
        // 0x48afac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AFB0u;
    // 0x48afb0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48afb4: 0x3e00008  jr          $ra
    ctx->pc = 0x48AFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AFB4u;
        // 0x48afb8: 0x24426020  addiu       $v0, $v0, 0x6020 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AFBCu;
    // 0x48afbc: 0x0  nop
    ctx->pc = 0x48afbcu;
    // NOP
    // 0x48afc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48afc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48afc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48afc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48afc8: 0xc11ab98  jal         func_46AE60
    ctx->pc = 0x48AFC8u;
    SET_GPR_U32(ctx, 31, 0x48AFD0u);
    ctx->pc = 0x46AE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AE60u, 0x48AFC8u, 0x48AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AFD0u;
label_48afd0:
    // 0x48afd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48afd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48afd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48afd8: 0x3e00008  jr          $ra
    ctx->pc = 0x48AFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AFD8u;
        // 0x48afdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AFE0u;
    // 0x48afe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48afe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48afe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48afe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48afe8: 0xc11abb2  jal         func_46AEC8
    ctx->pc = 0x48AFE8u;
    SET_GPR_U32(ctx, 31, 0x48AFF0u);
    ctx->pc = 0x46AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AEC8u, 0x48AFE8u, 0x48AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AFF0u;
label_48aff0:
    // 0x48aff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48aff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48aff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48aff8: 0x3e00008  jr          $ra
    ctx->pc = 0x48AFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AFF8u;
        // 0x48affc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B000u;
    // 0x48b000: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b004: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b008: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b00c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b010: 0x24a56028  addiu       $a1, $a1, 0x6028
    ctx->pc = 0x48b010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24616));
    // 0x48b014: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B014u;
    SET_GPR_U32(ctx, 31, 0x48B01Cu);
    ctx->pc = 0x48B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B014u;
    // 0x48b018: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B014u, 0x48B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B01Cu;
label_48b01c:
    // 0x48b01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b020: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48b020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48b024: 0x3e00008  jr          $ra
    ctx->pc = 0x48B024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B024u;
        // 0x48b028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B02Cu;
    // 0x48b02c: 0x0  nop
    ctx->pc = 0x48b02cu;
    // NOP
    // 0x48b030: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48b030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48b034: 0x3e00008  jr          $ra
    ctx->pc = 0x48B034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B034u;
        // 0x48b038: 0x24429960  addiu       $v0, $v0, -0x66A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B03Cu;
    // 0x48b03c: 0x0  nop
    ctx->pc = 0x48b03cu;
    // NOP
    // 0x48b040: 0x3e00008  jr          $ra
    ctx->pc = 0x48B040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B040u;
        // 0x48b044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B048u;
    // 0x48b048: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b04c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B04Cu;
        // 0x48b050: 0x24426030  addiu       $v0, $v0, 0x6030 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B054u;
    // 0x48b054: 0x0  nop
    ctx->pc = 0x48b054u;
    // NOP
    // 0x48b058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b05c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x48b05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x48b060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b064: 0xc1ef0f2  jal         func_7BC3C8
    ctx->pc = 0x48B064u;
    SET_GPR_U32(ctx, 31, 0x48B06Cu);
    ctx->pc = 0x48B068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B064u;
    // 0x48b068: 0x24849978  addiu       $a0, $a0, -0x6688 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC3C8u, 0x48B064u, 0x48B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B06Cu;
label_48b06c:
    // 0x48b06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b074: 0x3e00008  jr          $ra
    ctx->pc = 0x48B074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B074u;
        // 0x48b078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B07Cu;
    // 0x48b07c: 0x0  nop
    ctx->pc = 0x48b07cu;
    // NOP
    // 0x48b080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b088: 0xc1ef132  jal         func_7BC4C8
    ctx->pc = 0x48B088u;
    SET_GPR_U32(ctx, 31, 0x48B090u);
    ctx->pc = 0x7BC4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC4C8u, 0x48B088u, 0x48B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B090u;
label_48b090:
    // 0x48b090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b098: 0x3e00008  jr          $ra
    ctx->pc = 0x48B098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B098u;
        // 0x48b09c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B0A0u;
    // 0x48b0a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b0a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b0a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b0a8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b0ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b0b0: 0x24a56030  addiu       $a1, $a1, 0x6030
    ctx->pc = 0x48b0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24624));
    // 0x48b0b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B0B4u;
    SET_GPR_U32(ctx, 31, 0x48B0BCu);
    ctx->pc = 0x48B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B0B4u;
    // 0x48b0b8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B0B4u, 0x48B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B0BCu;
label_48b0bc:
    // 0x48b0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b0c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48b0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B0C4u;
        // 0x48b0c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B0CCu;
    // 0x48b0cc: 0x0  nop
    ctx->pc = 0x48b0ccu;
    // NOP
    // 0x48b0d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48b0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B0D4u;
        // 0x48b0d8: 0x24429988  addiu       $v0, $v0, -0x6678 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B0DCu;
    // 0x48b0dc: 0x0  nop
    ctx->pc = 0x48b0dcu;
    // NOP
    // 0x48b0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x48B0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B0E0u;
        // 0x48b0e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B0E8u;
    // 0x48b0e8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x48B0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B0ECu;
        // 0x48b0f0: 0x24426038  addiu       $v0, $v0, 0x6038 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24632));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B0F4u;
    // 0x48b0f4: 0x0  nop
    ctx->pc = 0x48b0f4u;
    // NOP
    // 0x48b0f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b0fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b100: 0xc1d3888  jal         func_74E220
    ctx->pc = 0x48B100u;
    SET_GPR_U32(ctx, 31, 0x48B108u);
    ctx->pc = 0x74E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E220u, 0x48B100u, 0x48B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B108u;
label_48b108:
    // 0x48b108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b10c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b110: 0x3e00008  jr          $ra
    ctx->pc = 0x48B110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B110u;
        // 0x48b114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B118u;
    // 0x48b118: 0x3e00008  jr          $ra
    ctx->pc = 0x48B118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B118u;
        // 0x48b11c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B120u;
    // 0x48b120: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b124: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b128: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b130: 0x24a56038  addiu       $a1, $a1, 0x6038
    ctx->pc = 0x48b130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24632));
    // 0x48b134: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B134u;
    SET_GPR_U32(ctx, 31, 0x48B13Cu);
    ctx->pc = 0x48B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B134u;
    // 0x48b138: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B134u, 0x48B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B13Cu;
label_48b13c:
    // 0x48b13c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b140: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x48b140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b144: 0x3e00008  jr          $ra
    ctx->pc = 0x48B144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B144u;
        // 0x48b148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B14Cu;
    // 0x48b14c: 0x0  nop
    ctx->pc = 0x48b14cu;
    // NOP
    // 0x48b150: 0x278288d0  addiu       $v0, $gp, -0x7730
    ctx->pc = 0x48b150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936784));
    // 0x48b154: 0x3e00008  jr          $ra
    ctx->pc = 0x48B154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B15Cu;
    // 0x48b15c: 0x0  nop
    ctx->pc = 0x48b15cu;
    // NOP
    // 0x48b160: 0x3e00008  jr          $ra
    ctx->pc = 0x48B160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B160u;
        // 0x48b164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B168u;
    // 0x48b168: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b16c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B16Cu;
        // 0x48b170: 0x24426048  addiu       $v0, $v0, 0x6048 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24648));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B174u;
    // 0x48b174: 0x0  nop
    ctx->pc = 0x48b174u;
    // NOP
    // 0x48b178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b17c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b180: 0xc1f0f86  jal         func_7C3E18
    ctx->pc = 0x48B180u;
    SET_GPR_U32(ctx, 31, 0x48B188u);
    ctx->pc = 0x48B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B180u;
    // 0x48b184: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3E18u, 0x48B180u, 0x48B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B188u;
label_48b188:
    // 0x48b188: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x48b188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48b18c: 0xc1f0fe2  jal         func_7C3F88
    ctx->pc = 0x48B18Cu;
    SET_GPR_U32(ctx, 31, 0x48B194u);
    ctx->pc = 0x48B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B18Cu;
    // 0x48b190: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3F88u, 0x48B18Cu, 0x48B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B194u;
label_48b194:
    // 0x48b194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48b194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b198: 0xc1f0fe2  jal         func_7C3F88
    ctx->pc = 0x48B198u;
    SET_GPR_U32(ctx, 31, 0x48B1A0u);
    ctx->pc = 0x48B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B198u;
    // 0x48b19c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3F88u, 0x48B198u, 0x48B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1A0u;
label_48b1a0:
    // 0x48b1a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x48b1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48b1a4: 0xc1f0fe2  jal         func_7C3F88
    ctx->pc = 0x48B1A4u;
    SET_GPR_U32(ctx, 31, 0x48B1ACu);
    ctx->pc = 0x48B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1A4u;
    // 0x48b1a8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3F88u, 0x48B1A4u, 0x48B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1ACu;
label_48b1ac:
    // 0x48b1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b1b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B1B4u;
        // 0x48b1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B1BCu;
    // 0x48b1bc: 0x0  nop
    ctx->pc = 0x48b1bcu;
    // NOP
    // 0x48b1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b1c8: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x48B1C8u;
    SET_GPR_U32(ctx, 31, 0x48B1D0u);
    ctx->pc = 0x48B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1C8u;
    // 0x48b1cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x48B1C8u, 0x48B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1D0u;
label_48b1d0:
    // 0x48b1d0: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x48B1D0u;
    SET_GPR_U32(ctx, 31, 0x48B1D8u);
    ctx->pc = 0x48B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1D0u;
    // 0x48b1d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x48B1D0u, 0x48B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1D8u;
label_48b1d8:
    // 0x48b1d8: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x48B1D8u;
    SET_GPR_U32(ctx, 31, 0x48B1E0u);
    ctx->pc = 0x48B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1D8u;
    // 0x48b1dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x48B1D8u, 0x48B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1E0u;
label_48b1e0:
    // 0x48b1e0: 0xc1f0fb8  jal         func_7C3EE0
    ctx->pc = 0x48B1E0u;
    SET_GPR_U32(ctx, 31, 0x48B1E8u);
    ctx->pc = 0x7C3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3EE0u, 0x48B1E0u, 0x48B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1E8u;
label_48b1e8:
    // 0x48b1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x48B1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B1F0u;
        // 0x48b1f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B1F8u;
    // 0x48b1f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b1fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b1fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b200: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b208: 0x24a5c2c0  addiu       $a1, $a1, -0x3D40
    ctx->pc = 0x48b208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951616));
    // 0x48b20c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B20Cu;
    SET_GPR_U32(ctx, 31, 0x48B214u);
    ctx->pc = 0x48B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B20Cu;
    // 0x48b210: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B20Cu, 0x48B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B214u;
label_48b214:
    // 0x48b214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b218: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x48b218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b21c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B21Cu;
        // 0x48b220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B224u;
    // 0x48b224: 0x0  nop
    ctx->pc = 0x48b224u;
    // NOP
    // 0x48b228: 0x278288e0  addiu       $v0, $gp, -0x7720
    ctx->pc = 0x48b228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x48b22c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B234u;
    // 0x48b234: 0x0  nop
    ctx->pc = 0x48b234u;
    // NOP
    // 0x48b238: 0x3e00008  jr          $ra
    ctx->pc = 0x48B238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B238u;
        // 0x48b23c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B240u;
    // 0x48b240: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b244: 0x3e00008  jr          $ra
    ctx->pc = 0x48B244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B244u;
        // 0x48b248: 0x24426058  addiu       $v0, $v0, 0x6058 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B24Cu;
    // 0x48b24c: 0x0  nop
    ctx->pc = 0x48b24cu;
    // NOP
    // 0x48b250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b258: 0xc1f0912  jal         func_7C2448
    ctx->pc = 0x48B258u;
    SET_GPR_U32(ctx, 31, 0x48B260u);
    ctx->pc = 0x7C2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2448u, 0x48B258u, 0x48B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B260u;
label_48b260:
    // 0x48b260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b268: 0x3e00008  jr          $ra
    ctx->pc = 0x48B268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B268u;
        // 0x48b26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B270u;
    // 0x48b270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b278: 0xc1f0926  jal         func_7C2498
    ctx->pc = 0x48B278u;
    SET_GPR_U32(ctx, 31, 0x48B280u);
    ctx->pc = 0x7C2498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2498u, 0x48B278u, 0x48B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B280u;
label_48b280:
    // 0x48b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b288: 0x3e00008  jr          $ra
    ctx->pc = 0x48B288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B288u;
        // 0x48b28c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B290u;
    // 0x48b290: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b294: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b294u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b298: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b29c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b2a0: 0x24a56058  addiu       $a1, $a1, 0x6058
    ctx->pc = 0x48b2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24664));
    // 0x48b2a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B2A4u;
    SET_GPR_U32(ctx, 31, 0x48B2ACu);
    ctx->pc = 0x48B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B2A4u;
    // 0x48b2a8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B2A4u, 0x48B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B2ACu;
label_48b2ac:
    // 0x48b2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b2b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48b2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B2B4u;
        // 0x48b2b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B2BCu;
    // 0x48b2bc: 0x0  nop
    ctx->pc = 0x48b2bcu;
    // NOP
    // 0x48b2c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48b2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B2C4u;
        // 0x48b2c8: 0x24429998  addiu       $v0, $v0, -0x6668 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B2CCu;
    // 0x48b2cc: 0x0  nop
    ctx->pc = 0x48b2ccu;
    // NOP
    // 0x48b2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x48B2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B2D0u;
        // 0x48b2d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B2D8u;
    // 0x48b2d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x48B2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B2DCu;
        // 0x48b2e0: 0x24426060  addiu       $v0, $v0, 0x6060 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B2E4u;
    // 0x48b2e4: 0x0  nop
    ctx->pc = 0x48b2e4u;
    // NOP
    // 0x48b2e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b2ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b2ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b2f0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b2f8: 0x24a5c2d8  addiu       $a1, $a1, -0x3D28
    ctx->pc = 0x48b2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951640));
    // 0x48b2fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B2FCu;
    SET_GPR_U32(ctx, 31, 0x48B304u);
    ctx->pc = 0x48B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B2FCu;
    // 0x48b300: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B2FCu, 0x48B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B304u;
label_48b304:
    // 0x48b304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b308: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48b308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48b30c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B30Cu;
        // 0x48b310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B314u;
    // 0x48b314: 0x0  nop
    ctx->pc = 0x48b314u;
    // NOP
    // 0x48b318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48b318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48b31c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x48b31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x48b320: 0xc1c1f50  jal         func_707D40
    ctx->pc = 0x48B320u;
    SET_GPR_U32(ctx, 31, 0x48B328u);
    ctx->pc = 0x707D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707D40u, 0x48B320u, 0x48B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B328u;
label_48b328:
    // 0x48b328: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48b328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b32c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48b32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b330: 0xc1c2194  jal         func_708650
    ctx->pc = 0x48B330u;
    SET_GPR_U32(ctx, 31, 0x48B338u);
    ctx->pc = 0x48B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B330u;
    // 0x48b334: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x48B330u, 0x48B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B338u;
label_48b338:
    // 0x48b338: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x48b338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b33c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48b33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b340: 0xc1c2542  jal         func_709508
    ctx->pc = 0x48B340u;
    SET_GPR_U32(ctx, 31, 0x48B348u);
    ctx->pc = 0x48B344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B340u;
    // 0x48b344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x48B340u, 0x48B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B348u;
label_48b348:
    // 0x48b348: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x48b348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b34c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48b34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b350: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x48B350u;
    SET_GPR_U32(ctx, 31, 0x48B358u);
    ctx->pc = 0x48B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B350u;
    // 0x48b354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x48B350u, 0x48B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B358u;
label_48b358:
    // 0x48b358: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x48b358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x48b35c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48b35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b360: 0xc1c2194  jal         func_708650
    ctx->pc = 0x48B360u;
    SET_GPR_U32(ctx, 31, 0x48B368u);
    ctx->pc = 0x48B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B360u;
    // 0x48b364: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x48B360u, 0x48B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B368u;
label_48b368:
    // 0x48b368: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x48b368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b36c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x48b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x48b370: 0xc1c2542  jal         func_709508
    ctx->pc = 0x48B370u;
    SET_GPR_U32(ctx, 31, 0x48B378u);
    ctx->pc = 0x48B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B370u;
    // 0x48b374: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x48B370u, 0x48B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B378u;
label_48b378:
    // 0x48b378: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x48b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x48b37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48b37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b380: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x48B380u;
    SET_GPR_U32(ctx, 31, 0x48B388u);
    ctx->pc = 0x48B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B380u;
    // 0x48b384: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x48B380u, 0x48B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B388u;
label_48b388:
    // 0x48b388: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x48b388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48b38c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b390: 0x3e00008  jr          $ra
    ctx->pc = 0x48B390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B390u;
        // 0x48b394: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B398u;
    // 0x48b398: 0x3e00008  jr          $ra
    ctx->pc = 0x48B398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B398u;
        // 0x48b39c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B3A0u;
    // 0x48b3a0: 0x278288f8  addiu       $v0, $gp, -0x7708
    ctx->pc = 0x48b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x48b3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B3ACu;
    // 0x48b3ac: 0x0  nop
    ctx->pc = 0x48b3acu;
    // NOP
    // 0x48b3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x48B3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B3B0u;
        // 0x48b3b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B3B8u;
    // 0x48b3b8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x48B3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B3BCu;
        // 0x48b3c0: 0x24426070  addiu       $v0, $v0, 0x6070 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B3C4u;
    // 0x48b3c4: 0x0  nop
    ctx->pc = 0x48b3c4u;
    // NOP
    // 0x48b3c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b3d0: 0xc11aecc  jal         func_46BB30
    ctx->pc = 0x48B3D0u;
    SET_GPR_U32(ctx, 31, 0x48B3D8u);
    ctx->pc = 0x46BB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB30u, 0x48B3D0u, 0x48B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3D8u;
label_48b3d8:
    // 0x48b3d8: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B3D8u;
    SET_GPR_U32(ctx, 31, 0x48B3E0u);
    ctx->pc = 0x48B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3D8u;
    // 0x48b3dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B3D8u, 0x48B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3E0u;
label_48b3e0:
    // 0x48b3e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x48b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x48b3e4: 0x246399a8  addiu       $v1, $v1, -0x6658
    ctx->pc = 0x48b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941096));
    // 0x48b3e8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x48b3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b3ec: 0xc1f1a02  jal         func_7C6808
    ctx->pc = 0x48B3ECu;
    SET_GPR_U32(ctx, 31, 0x48B3F4u);
    ctx->pc = 0x48B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3ECu;
    // 0x48b3f0: 0xac620040  sw          $v0, 0x40($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6808u, 0x48B3ECu, 0x48B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3F4u;
label_48b3f4:
    // 0x48b3f4: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B3F4u;
    SET_GPR_U32(ctx, 31, 0x48B3FCu);
    ctx->pc = 0x48B3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3F4u;
    // 0x48b3f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B3F4u, 0x48B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3FCu;
label_48b3fc:
    // 0x48b3fc: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48B3FCu;
    SET_GPR_U32(ctx, 31, 0x48B404u);
    ctx->pc = 0x48B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3FCu;
    // 0x48b400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48B3FCu, 0x48B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B404u;
label_48b404:
    // 0x48b404: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B404u;
    SET_GPR_U32(ctx, 31, 0x48B40Cu);
    ctx->pc = 0x48B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B404u;
    // 0x48b408: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B404u, 0x48B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B40Cu;
label_48b40c:
    // 0x48b40c: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48B40Cu;
    SET_GPR_U32(ctx, 31, 0x48B414u);
    ctx->pc = 0x48B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B40Cu;
    // 0x48b410: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48B40Cu, 0x48B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B414u;
label_48b414:
    // 0x48b414: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B414u;
    SET_GPR_U32(ctx, 31, 0x48B41Cu);
    ctx->pc = 0x48B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B414u;
    // 0x48b418: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B414u, 0x48B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B41Cu;
label_48b41c:
    // 0x48b41c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48b41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b420: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x48b420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x48b424: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x48B424u;
    {
        const bool branch_taken_0x48b424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48b424) {
            ctx->pc = 0x48B428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48B424u;
            // 0x48b428: 0x3c050075  lui         $a1, 0x75 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48B438u;
            goto label_48b438;
        }
    }
    ctx->pc = 0x48B42Cu;
    // 0x48b42c: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48B42Cu;
    SET_GPR_U32(ctx, 31, 0x48B434u);
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48B42Cu, 0x48B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B434u;
label_48b434:
    // 0x48b434: 0x3c050075  lui         $a1, 0x75
    ctx->pc = 0x48b434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
label_48b438:
    // 0x48b438: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x48b438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x48b43c: 0xc1f19c6  jal         func_7C6718
    ctx->pc = 0x48B43Cu;
    SET_GPR_U32(ctx, 31, 0x48B444u);
    ctx->pc = 0x48B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B43Cu;
    // 0x48b440: 0x24a515b0  addiu       $a1, $a1, 0x15B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6718u, 0x48B43Cu, 0x48B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B444u;
label_48b444:
    // 0x48b444: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x48B444u;
    SET_GPR_U32(ctx, 31, 0x48B44Cu);
    ctx->pc = 0x48B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B444u;
    // 0x48b448: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x48B444u, 0x48B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B44Cu;
label_48b44c:
    // 0x48b44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b454: 0x3e00008  jr          $ra
    ctx->pc = 0x48B454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B454u;
        // 0x48b458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B45Cu;
    // 0x48b45c: 0x0  nop
    ctx->pc = 0x48b45cu;
    // NOP
    // 0x48b460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b468: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B468u;
    SET_GPR_U32(ctx, 31, 0x48B470u);
    ctx->pc = 0x48B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B468u;
    // 0x48b46c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B468u, 0x48B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B470u;
label_48b470:
    // 0x48b470: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x48b470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x48b474: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x48B474u;
    {
        const bool branch_taken_0x48b474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x48b474) {
            ctx->pc = 0x48B484u;
            goto label_48b484;
        }
    }
    ctx->pc = 0x48B47Cu;
    // 0x48b47c: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x48B47Cu;
    SET_GPR_U32(ctx, 31, 0x48B484u);
    ctx->pc = 0x48B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B47Cu;
    // 0x48b480: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x48B47Cu, 0x48B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B484u;
label_48b484:
    // 0x48b484: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x48B484u;
    SET_GPR_U32(ctx, 31, 0x48B48Cu);
    ctx->pc = 0x48B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B484u;
    // 0x48b488: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x48B484u, 0x48B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B48Cu;
label_48b48c:
    // 0x48b48c: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x48B48Cu;
    SET_GPR_U32(ctx, 31, 0x48B494u);
    ctx->pc = 0x48B490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B48Cu;
    // 0x48b490: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x48B48Cu, 0x48B494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B494u;
label_48b494:
    // 0x48b494: 0xc1f1a20  jal         func_7C6880
    ctx->pc = 0x48B494u;
    SET_GPR_U32(ctx, 31, 0x48B49Cu);
    ctx->pc = 0x7C6880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6880u, 0x48B494u, 0x48B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B49Cu;
label_48b49c:
    // 0x48b49c: 0xc11aed4  jal         func_46BB50
    ctx->pc = 0x48B49Cu;
    SET_GPR_U32(ctx, 31, 0x48B4A4u);
    ctx->pc = 0x46BB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB50u, 0x48B49Cu, 0x48B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B4A4u;
label_48b4a4:
    // 0x48b4a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b4a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x48B4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B4ACu;
        // 0x48b4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B4B4u;
    // 0x48b4b4: 0x0  nop
    ctx->pc = 0x48b4b4u;
    // NOP
    // 0x48b4b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b4bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b4bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b4c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b4c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b4c8: 0x24a56070  addiu       $a1, $a1, 0x6070
    ctx->pc = 0x48b4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24688));
    // 0x48b4cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B4CCu;
    SET_GPR_U32(ctx, 31, 0x48B4D4u);
    ctx->pc = 0x48B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B4CCu;
    // 0x48b4d0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B4CCu, 0x48B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B4D4u;
label_48b4d4:
    // 0x48b4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b4d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48b4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x48B4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B4DCu;
        // 0x48b4e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B4E4u;
    // 0x48b4e4: 0x0  nop
    ctx->pc = 0x48b4e4u;
    // NOP
    // 0x48b4e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48b4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x48B4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B4ECu;
        // 0x48b4f0: 0x244299f0  addiu       $v0, $v0, -0x6610 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941168));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B4F4u;
    // 0x48b4f4: 0x0  nop
    ctx->pc = 0x48b4f4u;
    // NOP
    // 0x48b4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x48B4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B4F8u;
        // 0x48b4fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B500u;
    // 0x48b500: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b504: 0x3e00008  jr          $ra
    ctx->pc = 0x48B504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B504u;
        // 0x48b508: 0x24426078  addiu       $v0, $v0, 0x6078 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24696));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B50Cu;
    // 0x48b50c: 0x0  nop
    ctx->pc = 0x48b50cu;
    // NOP
    // 0x48b510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b518: 0xc1f3486  jal         func_7CD218
    ctx->pc = 0x48B518u;
    SET_GPR_U32(ctx, 31, 0x48B520u);
    ctx->pc = 0x48B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B518u;
    // 0x48b51c: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD218u, 0x48B518u, 0x48B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B520u;
label_48b520:
    // 0x48b520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b528: 0x3e00008  jr          $ra
    ctx->pc = 0x48B528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B528u;
        // 0x48b52c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B530u;
    // 0x48b530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b538: 0xc1f349c  jal         func_7CD270
    ctx->pc = 0x48B538u;
    SET_GPR_U32(ctx, 31, 0x48B540u);
    ctx->pc = 0x7CD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD270u, 0x48B538u, 0x48B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B540u;
label_48b540:
    // 0x48b540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b548: 0x3e00008  jr          $ra
    ctx->pc = 0x48B548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B548u;
        // 0x48b54c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B550u;
    // 0x48b550: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b554: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b554u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b558: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b55c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b560: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x48b560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x48b564: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B564u;
    SET_GPR_U32(ctx, 31, 0x48B56Cu);
    ctx->pc = 0x48B568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B564u;
    // 0x48b568: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B564u, 0x48B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B56Cu;
label_48b56c:
    // 0x48b56c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b570: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x48b570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b574: 0x3e00008  jr          $ra
    ctx->pc = 0x48B574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B574u;
        // 0x48b578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B57Cu;
    // 0x48b57c: 0x0  nop
    ctx->pc = 0x48b57cu;
    // NOP
    // 0x48b580: 0x8f83890c  lw          $v1, -0x76F4($gp)
    ctx->pc = 0x48b580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936844)));
    // 0x48b584: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x48b584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b588: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x48b588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x48b58c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B58Cu;
        // 0x48b590: 0xaf83890c  sw          $v1, -0x76F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294936844), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B594u;
    // 0x48b594: 0x0  nop
    ctx->pc = 0x48b594u;
    // NOP
    // 0x48b598: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48b598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48b59c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B59Cu;
        // 0x48b5a0: 0x24429a00  addiu       $v0, $v0, -0x6600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B5A4u;
    // 0x48b5a4: 0x0  nop
    ctx->pc = 0x48b5a4u;
    // NOP
    // 0x48b5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x48B5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B5A8u;
        // 0x48b5ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B5B0u;
    // 0x48b5b0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B5B4u;
        // 0x48b5b8: 0x24426080  addiu       $v0, $v0, 0x6080 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B5BCu;
    // 0x48b5bc: 0x0  nop
    ctx->pc = 0x48b5bcu;
    // NOP
    // 0x48b5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b5c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x48b5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x48b5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b5cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48b5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48b5d0: 0xac2026b8  sw          $zero, 0x26B8($at)
    ctx->pc = 0x48b5d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9126B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126B8u, _value); } while (0);
    // 0x48b5d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48b5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48b5d8: 0xac2026bc  sw          $zero, 0x26BC($at)
    ctx->pc = 0x48b5d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9126BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126BCu, _value); } while (0);
    // 0x48b5dc: 0xc1f4596  jal         func_7D1658
    ctx->pc = 0x48B5DCu;
    SET_GPR_U32(ctx, 31, 0x48B5E4u);
    ctx->pc = 0x48B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B5DCu;
    // 0x48b5e0: 0x24849a20  addiu       $a0, $a0, -0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1658u, 0x48B5DCu, 0x48B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B5E4u;
label_48b5e4:
    // 0x48b5e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b5e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x48B5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B5ECu;
        // 0x48b5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B5F4u;
    // 0x48b5f4: 0x0  nop
    ctx->pc = 0x48b5f4u;
    // NOP
    // 0x48b5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b5fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b600: 0xc1f45cc  jal         func_7D1730
    ctx->pc = 0x48B600u;
    SET_GPR_U32(ctx, 31, 0x48B608u);
    ctx->pc = 0x7D1730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1730u, 0x48B600u, 0x48B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B608u;
label_48b608:
    // 0x48b608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b60c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b610: 0x3e00008  jr          $ra
    ctx->pc = 0x48B610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B610u;
        // 0x48b614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B618u;
    // 0x48b618: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b61c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b61cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b620: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b628: 0x24a56088  addiu       $a1, $a1, 0x6088
    ctx->pc = 0x48b628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24712));
    // 0x48b62c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B62Cu;
    SET_GPR_U32(ctx, 31, 0x48B634u);
    ctx->pc = 0x48B630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B62Cu;
    // 0x48b630: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B62Cu, 0x48B634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B634u;
label_48b634:
    // 0x48b634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b638: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48b638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48b63c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B63Cu;
        // 0x48b640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B644u;
    // 0x48b644: 0x0  nop
    ctx->pc = 0x48b644u;
    // NOP
    // 0x48b648: 0x27828920  addiu       $v0, $gp, -0x76E0
    ctx->pc = 0x48b648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x48b64c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B654u;
    // 0x48b654: 0x0  nop
    ctx->pc = 0x48b654u;
    // NOP
    // 0x48b658: 0x3e00008  jr          $ra
    ctx->pc = 0x48B658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B658u;
        // 0x48b65c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B660u;
    // 0x48b660: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b664: 0x3e00008  jr          $ra
    ctx->pc = 0x48B664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B664u;
        // 0x48b668: 0x24426098  addiu       $v0, $v0, 0x6098 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24728));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B66Cu;
    // 0x48b66c: 0x0  nop
    ctx->pc = 0x48b66cu;
    // NOP
    // 0x48b670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b678: 0xc1f4aea  jal         func_7D2BA8
    ctx->pc = 0x48B678u;
    SET_GPR_U32(ctx, 31, 0x48B680u);
    ctx->pc = 0x7D2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2BA8u, 0x48B678u, 0x48B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B680u;
label_48b680:
    // 0x48b680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b688: 0x3e00008  jr          $ra
    ctx->pc = 0x48B688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B688u;
        // 0x48b68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B690u;
    // 0x48b690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b698: 0xc1f4afe  jal         func_7D2BF8
    ctx->pc = 0x48B698u;
    SET_GPR_U32(ctx, 31, 0x48B6A0u);
    ctx->pc = 0x7D2BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2BF8u, 0x48B698u, 0x48B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B6A0u;
label_48b6a0:
    // 0x48b6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b6a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x48B6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B6A8u;
        // 0x48b6ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B6B0u;
    // 0x48b6b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b6b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b6b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b6b8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b6c0: 0x24a56098  addiu       $a1, $a1, 0x6098
    ctx->pc = 0x48b6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24728));
    // 0x48b6c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B6C4u;
    SET_GPR_U32(ctx, 31, 0x48B6CCu);
    ctx->pc = 0x48B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B6C4u;
    // 0x48b6c8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B6C4u, 0x48B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B6CCu;
label_48b6cc:
    // 0x48b6cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b6d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B6D4u;
        // 0x48b6d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B6DCu;
    // 0x48b6dc: 0x0  nop
    ctx->pc = 0x48b6dcu;
    // NOP
    // 0x48b6e0: 0x27828930  addiu       $v0, $gp, -0x76D0
    ctx->pc = 0x48b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x48b6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B6ECu;
    // 0x48b6ec: 0x0  nop
    ctx->pc = 0x48b6ecu;
    // NOP
    // 0x48b6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x48B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B6F0u;
        // 0x48b6f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B6F8u;
    // 0x48b6f8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x48B6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B6FCu;
        // 0x48b700: 0x244260a8  addiu       $v0, $v0, 0x60A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B704u;
    // 0x48b704: 0x0  nop
    ctx->pc = 0x48b704u;
    // NOP
    // 0x48b708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b710: 0xc11adb6  jal         func_46B6D8
    ctx->pc = 0x48B710u;
    SET_GPR_U32(ctx, 31, 0x48B718u);
    ctx->pc = 0x46B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B6D8u, 0x48B710u, 0x48B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B718u;
label_48b718:
    // 0x48b718: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48b718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b71c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x48b71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x48b720: 0xc1f4e62  jal         func_7D3988
    ctx->pc = 0x48B720u;
    SET_GPR_U32(ctx, 31, 0x48B728u);
    ctx->pc = 0x48B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B720u;
    // 0x48b724: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3988u, 0x48B720u, 0x48B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B728u;
label_48b728:
    // 0x48b728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b72c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b730: 0x3e00008  jr          $ra
    ctx->pc = 0x48B730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B730u;
        // 0x48b734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B738u;
    // 0x48b738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b73c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b740: 0xc1f4ea4  jal         func_7D3A90
    ctx->pc = 0x48B740u;
    SET_GPR_U32(ctx, 31, 0x48B748u);
    ctx->pc = 0x7D3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3A90u, 0x48B740u, 0x48B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B748u;
label_48b748:
    // 0x48b748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b74c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b750: 0x3e00008  jr          $ra
    ctx->pc = 0x48B750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B750u;
        // 0x48b754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B758u;
    // 0x48b758: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b75c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b75cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b760: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b768: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18
    ctx->pc = 0x48b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    // 0x48b76c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B76Cu;
    SET_GPR_U32(ctx, 31, 0x48B774u);
    ctx->pc = 0x48B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B76Cu;
    // 0x48b770: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B76Cu, 0x48B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B774u;
label_48b774:
    // 0x48b774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b778: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48b778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48b77c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B77Cu;
        // 0x48b780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B784u;
    // 0x48b784: 0x0  nop
    ctx->pc = 0x48b784u;
    // NOP
    // 0x48b788: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48b788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48b78c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B78Cu;
        // 0x48b790: 0x24429a38  addiu       $v0, $v0, -0x65C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B794u;
    // 0x48b794: 0x0  nop
    ctx->pc = 0x48b794u;
    // NOP
    // 0x48b798: 0x3e00008  jr          $ra
    ctx->pc = 0x48B798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B798u;
        // 0x48b79c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B7A0u;
    // 0x48b7a0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48b7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B7A4u;
        // 0x48b7a8: 0x2442c2f8  addiu       $v0, $v0, -0x3D08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B7ACu;
    // 0x48b7ac: 0x0  nop
    ctx->pc = 0x48b7acu;
    // NOP
    // 0x48b7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48b7b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b7b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48b7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48b7bc: 0x244760b0  addiu       $a3, $v0, 0x60B0
    ctx->pc = 0x48b7bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 24752));
    // 0x48b7c0: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x48b7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x48b7c4: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x48b7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x48b7c8: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x48b7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x48b7cc: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x48b7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x48b7d0: 0xc1f58e6  jal         func_7D6398
    ctx->pc = 0x48B7D0u;
    SET_GPR_U32(ctx, 31, 0x48B7D8u);
    ctx->pc = 0x48B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B7D0u;
    // 0x48b7d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6398u, 0x48B7D0u, 0x48B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B7D8u;
label_48b7d8:
    // 0x48b7d8: 0xc1f68e8  jal         func_7DA3A0
    ctx->pc = 0x48B7D8u;
    SET_GPR_U32(ctx, 31, 0x48B7E0u);
    ctx->pc = 0x48B7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B7D8u;
    // 0x48b7dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA3A0u, 0x48B7D8u, 0x48B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B7E0u;
label_48b7e0:
    // 0x48b7e0: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x48b7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x48b7e4: 0xc1f5978  jal         func_7D65E0
    ctx->pc = 0x48B7E4u;
    SET_GPR_U32(ctx, 31, 0x48B7ECu);
    ctx->pc = 0x48B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B7E4u;
    // 0x48b7e8: 0x248417c8  addiu       $a0, $a0, 0x17C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E0u, 0x48B7E4u, 0x48B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B7ECu;
label_48b7ec:
    // 0x48b7ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48b7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48b7f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B7F4u;
        // 0x48b7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B7FCu;
    // 0x48b7fc: 0x0  nop
    ctx->pc = 0x48b7fcu;
    // NOP
    // 0x48b800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b808: 0xc1f68f6  jal         func_7DA3D8
    ctx->pc = 0x48B808u;
    SET_GPR_U32(ctx, 31, 0x48B810u);
    ctx->pc = 0x7DA3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA3D8u, 0x48B808u, 0x48B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B810u;
label_48b810:
    // 0x48b810: 0xc1f5930  jal         func_7D64C0
    ctx->pc = 0x48B810u;
    SET_GPR_U32(ctx, 31, 0x48B818u);
    ctx->pc = 0x7D64C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D64C0u, 0x48B810u, 0x48B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B818u;
label_48b818:
    // 0x48b818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b81c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b820: 0x3e00008  jr          $ra
    ctx->pc = 0x48B820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B820u;
        // 0x48b824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B828u;
    // 0x48b828: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b82c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b82cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b830: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b838: 0x24a5c308  addiu       $a1, $a1, -0x3CF8
    ctx->pc = 0x48b838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951688));
    // 0x48b83c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B83Cu;
    SET_GPR_U32(ctx, 31, 0x48B844u);
    ctx->pc = 0x48B840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B83Cu;
    // 0x48b840: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B83Cu, 0x48B844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B844u;
label_48b844:
    // 0x48b844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b84c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B84Cu;
        // 0x48b850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B854u;
    // 0x48b854: 0x0  nop
    ctx->pc = 0x48b854u;
    // NOP
    // 0x48b858: 0x27828948  addiu       $v0, $gp, -0x76B8
    ctx->pc = 0x48b858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936904));
    // 0x48b85c: 0x3e00008  jr          $ra
    ctx->pc = 0x48B85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B864u;
    // 0x48b864: 0x0  nop
    ctx->pc = 0x48b864u;
    // NOP
    // 0x48b868: 0x3e00008  jr          $ra
    ctx->pc = 0x48B868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B868u;
        // 0x48b86c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B870u;
    // 0x48b870: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b874: 0x3e00008  jr          $ra
    ctx->pc = 0x48B874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B874u;
        // 0x48b878: 0x244260c0  addiu       $v0, $v0, 0x60C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B87Cu;
    // 0x48b87c: 0x0  nop
    ctx->pc = 0x48b87cu;
    // NOP
    // 0x48b880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b888: 0xc1f6b76  jal         func_7DADD8
    ctx->pc = 0x48B888u;
    SET_GPR_U32(ctx, 31, 0x48B890u);
    ctx->pc = 0x7DADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DADD8u, 0x48B888u, 0x48B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B890u;
label_48b890:
    // 0x48b890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b898: 0x3e00008  jr          $ra
    ctx->pc = 0x48B898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B898u;
        // 0x48b89c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B8A0u;
    // 0x48b8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b8a8: 0xc1f6b8e  jal         func_7DAE38
    ctx->pc = 0x48B8A8u;
    SET_GPR_U32(ctx, 31, 0x48B8B0u);
    ctx->pc = 0x7DAE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE38u, 0x48B8A8u, 0x48B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B8B0u;
label_48b8b0:
    // 0x48b8b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b8b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x48B8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B8B8u;
        // 0x48b8bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B8C0u;
    // 0x48b8c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48b8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b8c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b8c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b8c8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b8cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b8d0: 0x24a560c0  addiu       $a1, $a1, 0x60C0
    ctx->pc = 0x48b8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24768));
    // 0x48b8d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48B8D4u;
    SET_GPR_U32(ctx, 31, 0x48B8DCu);
    ctx->pc = 0x48B8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B8D4u;
    // 0x48b8d8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48B8D4u, 0x48B8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B8DCu;
label_48b8dc:
    // 0x48b8dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b8e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x48b8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48b8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B8E4u;
        // 0x48b8e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B8ECu;
    // 0x48b8ec: 0x0  nop
    ctx->pc = 0x48b8ecu;
    // NOP
}
