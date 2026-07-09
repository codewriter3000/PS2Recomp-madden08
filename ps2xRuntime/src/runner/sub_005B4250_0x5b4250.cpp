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

// Function: sub_005B4250
// Address: 0x5b4250 - 0x5b4350
void sub_005B4250_0x5b4250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B4250_0x5b4250");
#endif

    switch (ctx->pc) {
        case 0x5b427cu: goto label_5b427c;
        case 0x5b4298u: goto label_5b4298;
        case 0x5b42d0u: goto label_5b42d0;
        case 0x5b4314u: goto label_5b4314;
        case 0x5b432cu: goto label_5b432c;
        default: break;
    }

    ctx->pc = 0x5b4250u;

    // 0x5b4250: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b4250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b4254: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b4254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5b4258: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5b4258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5b425c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b425cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4260: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5b4260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5b4264: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5b4264u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4268: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b4268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5b426c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b426cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5b4270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b4270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b4274: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5B4274u;
    SET_GPR_U32(ctx, 31, 0x5B427Cu);
    ctx->pc = 0x5B4278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4274u;
    // 0x5b4278: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5B4274u, 0x5B427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B427Cu;
label_5b427c:
    // 0x5b427c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b427cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4280: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x5b4280u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b4284: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x5b4284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5b4288: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x5b4288u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b428c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5b428cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b4290: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x5B4290u;
    SET_GPR_U32(ctx, 31, 0x5B4298u);
    ctx->pc = 0x5B4294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4290u;
    // 0x5b4294: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x5B4290u, 0x5B4298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4298u;
label_5b4298:
    // 0x5b4298: 0x24050dc0  addiu       $a1, $zero, 0xDC0
    ctx->pc = 0x5b4298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b429c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5b429cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b42a0: 0x2051018  mult        $v0, $s0, $a1
    ctx->pc = 0x5b42a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b42a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5b42a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5b42a8: 0x9044027c  lbu         $a0, 0x27C($v0)
    ctx->pc = 0x5b42a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 636)));
    // 0x5b42ac: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5B42ACu;
    {
        const bool branch_taken_0x5b42ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B42ACu;
        // 0x5b42b0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b42ac) {
            ctx->pc = 0x5B42E8u;
            goto label_5b42e8;
        }
    }
    ctx->pc = 0x5B42B4u;
    // 0x5b42b4: 0x2451818  mult        $v1, $s2, $a1
    ctx->pc = 0x5b42b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b42b8: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5b42b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5b42bc: 0x9043027c  lbu         $v1, 0x27C($v0)
    ctx->pc = 0x5b42bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 636)));
    // 0x5b42c0: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B42C0u;
    {
        const bool branch_taken_0x5b42c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5B42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B42C0u;
        // 0x5b42c4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b42c0) {
            ctx->pc = 0x5B42E8u;
            goto label_5b42e8;
        }
    }
    ctx->pc = 0x5B42C8u;
    // 0x5b42c8: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x5B42C8u;
    SET_GPR_U32(ctx, 31, 0x5B42D0u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x5B42C8u, 0x5B42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B42D0u;
label_5b42d0:
    // 0x5b42d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b42d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b42d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b42d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b42d8: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B42D8u;
    {
        const bool branch_taken_0x5b42d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b42d8) {
            ctx->pc = 0x5B42DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B42D8u;
            // 0x5b42dc: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B42E0u;
            goto label_5b42e0;
        }
    }
    ctx->pc = 0x5B42E0u;
label_5b42e0:
    // 0x5b42e0: 0x24050dc0  addiu       $a1, $zero, 0xDC0
    ctx->pc = 0x5b42e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b42e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5b42e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5b42e8:
    // 0x5b42e8: 0x2052018  mult        $a0, $s0, $a1
    ctx->pc = 0x5b42e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5b42ec: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x5b42ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5b42f0: 0x9044027c  lbu         $a0, 0x27C($v0)
    ctx->pc = 0x5b42f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 636)));
    // 0x5b42f4: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5B42F4u;
    {
        const bool branch_taken_0x5b42f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B42F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B42F4u;
        // 0x5b42f8: 0x2451818  mult        $v1, $s2, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b42f4) {
            ctx->pc = 0x5B4324u;
            goto label_5b4324;
        }
    }
    ctx->pc = 0x5B42FCu;
    // 0x5b42fc: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5b42fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5b4300: 0x9043027c  lbu         $v1, 0x27C($v0)
    ctx->pc = 0x5b4300u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 636)));
    // 0x5b4304: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B4304u;
    {
        const bool branch_taken_0x5b4304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5b4304) {
            ctx->pc = 0x5B4324u;
            goto label_5b4324;
        }
    }
    ctx->pc = 0x5B430Cu;
    // 0x5b430c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x5B430Cu;
    SET_GPR_U32(ctx, 31, 0x5B4314u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x5B430Cu, 0x5B4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4314u;
label_5b4314:
    // 0x5b4314: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b4314u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b4318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b431c: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B431Cu;
    {
        const bool branch_taken_0x5b431c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b431c) {
            ctx->pc = 0x5B4320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B431Cu;
            // 0x5b4320: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4324u;
            goto label_5b4324;
        }
    }
    ctx->pc = 0x5B4324u;
label_5b4324:
    // 0x5b4324: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x5B4324u;
    SET_GPR_U32(ctx, 31, 0x5B432Cu);
    ctx->pc = 0x5B4328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4324u;
    // 0x5b4328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x5B4324u, 0x5B432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B432Cu;
label_5b432c:
    // 0x5b432c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b432cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b4330: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b4330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b4334: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b4334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b4338: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5b4338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b433c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5b433cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b4340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b4340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b4344: 0x3e00008  jr          $ra
    ctx->pc = 0x5B4344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4344u;
        // 0x5b4348: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B434Cu;
    // 0x5b434c: 0x0  nop
    ctx->pc = 0x5b434cu;
    // NOP
}
