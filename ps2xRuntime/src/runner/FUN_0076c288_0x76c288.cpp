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

// Function: FUN_0076c288
// Address: 0x76c288 - 0x76c388
void FUN_0076c288_0x76c288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076c288_0x76c288");
#endif

    switch (ctx->pc) {
        case 0x76c2bcu: goto label_76c2bc;
        case 0x76c324u: goto label_76c324;
        case 0x76c348u: goto label_76c348;
        case 0x76c35cu: goto label_76c35c;
        default: break;
    }

    ctx->pc = 0x76c288u;

    // 0x76c288: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x76c288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x76c28c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x76c28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x76c290: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x76c290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x76c294: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x76c294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c298: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x76c298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x76c29c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76c29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c2a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x76c2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x76c2a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x76c2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x76c2a8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x76c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x76c2ac: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x76c2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x76c2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76c2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76c2b4: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x76C2B4u;
    SET_GPR_U32(ctx, 31, 0x76C2BCu);
    ctx->pc = 0x76C2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C2B4u;
    // 0x76c2b8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x76C2B4u, 0x76C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C2BCu;
label_76c2bc:
    // 0x76c2bc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x76c2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x76c2c0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x76c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x76c2c4: 0x2463d528  addiu       $v1, $v1, -0x2AD8
    ctx->pc = 0x76c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956328));
    // 0x76c2c8: 0x92440f8d  lbu         $a0, 0xF8D($s2)
    ctx->pc = 0x76c2c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3981)));
    // 0x76c2cc: 0x8e360080  lw          $s6, 0x80($s1)
    ctx->pc = 0x76c2ccu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x76c2d0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x76c2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x76c2d4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x76C2D4u;
    {
        const bool branch_taken_0x76c2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C2D4u;
        // 0x76c2d8: 0x8e350084  lw          $s5, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c2d4) {
            ctx->pc = 0x76C300u;
            goto label_76c300;
        }
    }
    ctx->pc = 0x76C2DCu;
    // 0x76c2dc: 0x92420f7a  lbu         $v0, 0xF7A($s2)
    ctx->pc = 0x76c2dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3962)));
    // 0x76c2e0: 0x2403013c  addiu       $v1, $zero, 0x13C
    ctx->pc = 0x76c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x76c2e4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76c2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x76c2e8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x76c2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x76c2ec: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x76c2ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76c2f0: 0x2484d290  addiu       $a0, $a0, -0x2D70
    ctx->pc = 0x76c2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955664));
    // 0x76c2f4: 0x24c68c70  addiu       $a2, $a2, -0x7390
    ctx->pc = 0x76c2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937712));
    // 0x76c2f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x76C2F8u;
    {
        const bool branch_taken_0x76c2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C2F8u;
        // 0x76c2fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c2f8) {
            ctx->pc = 0x76C31Cu;
            goto label_76c31c;
        }
    }
    ctx->pc = 0x76C300u;
label_76c300:
    // 0x76c300: 0x92420f7a  lbu         $v0, 0xF7A($s2)
    ctx->pc = 0x76c300u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3962)));
    // 0x76c304: 0x2403013c  addiu       $v1, $zero, 0x13C
    ctx->pc = 0x76c304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x76c308: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76c308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x76c30c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76c30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c310: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x76c310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76c314: 0x2484d290  addiu       $a0, $a0, -0x2D70
    ctx->pc = 0x76c314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955664));
    // 0x76c318: 0x26260088  addiu       $a2, $s1, 0x88
    ctx->pc = 0x76c318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
label_76c31c:
    // 0x76c31c: 0xc1dad22  jal         func_76B488
    ctx->pc = 0x76C31Cu;
    SET_GPR_U32(ctx, 31, 0x76C324u);
    ctx->pc = 0x76C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C31Cu;
    // 0x76c320: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B488u, 0x76C31Cu, 0x76C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C324u;
label_76c324:
    // 0x76c324: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x76c324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c328: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x76c328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x76c32c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x76c32cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c330: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x76c330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x76c334: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x76c334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c338: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76c338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c33c: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x76c33cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x76c340: 0xc1fd680  jal         func_7F5A00
    ctx->pc = 0x76C340u;
    SET_GPR_U32(ctx, 31, 0x76C348u);
    ctx->pc = 0x76C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C340u;
    // 0x76c344: 0x240a0020  addiu       $t2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A00u, 0x76C340u, 0x76C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C348u;
label_76c348:
    // 0x76c348: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x76c348u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c34c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76c34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c350: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76c350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c354: 0xc1db04a  jal         func_76C128
    ctx->pc = 0x76C354u;
    SET_GPR_U32(ctx, 31, 0x76C35Cu);
    ctx->pc = 0x76C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C354u;
    // 0x76c358: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C128u, 0x76C354u, 0x76C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C35Cu;
label_76c35c:
    // 0x76c35c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x76c35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c360: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x76c360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76c364: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x76c364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76c368: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x76c368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76c36c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x76c36cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76c370: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x76c370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c374: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x76c374u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c378: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x76c378u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c37c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c380: 0x3e00008  jr          $ra
    ctx->pc = 0x76C380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C380u;
        // 0x76c384: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C388u;
}
