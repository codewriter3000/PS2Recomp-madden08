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

// Function: FUN_007b42b8
// Address: 0x7b42b8 - 0x7b4354
void FUN_007b42b8_0x7b42b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b42b8_0x7b42b8");
#endif

    switch (ctx->pc) {
        case 0x7b42b8u: goto label_7b42b8;
        case 0x7b42bcu: goto label_7b42bc;
        case 0x7b42c0u: goto label_7b42c0;
        case 0x7b42c4u: goto label_7b42c4;
        case 0x7b42c8u: goto label_7b42c8;
        case 0x7b42ccu: goto label_7b42cc;
        case 0x7b42d0u: goto label_7b42d0;
        case 0x7b42d4u: goto label_7b42d4;
        case 0x7b42d8u: goto label_7b42d8;
        case 0x7b42dcu: goto label_7b42dc;
        case 0x7b42e0u: goto label_7b42e0;
        case 0x7b42e4u: goto label_7b42e4;
        case 0x7b42e8u: goto label_7b42e8;
        case 0x7b42ecu: goto label_7b42ec;
        case 0x7b42f0u: goto label_7b42f0;
        case 0x7b42f4u: goto label_7b42f4;
        case 0x7b42f8u: goto label_7b42f8;
        case 0x7b42fcu: goto label_7b42fc;
        case 0x7b4300u: goto label_7b4300;
        case 0x7b4304u: goto label_7b4304;
        case 0x7b4308u: goto label_7b4308;
        case 0x7b430cu: goto label_7b430c;
        case 0x7b4310u: goto label_7b4310;
        case 0x7b4314u: goto label_7b4314;
        case 0x7b4318u: goto label_7b4318;
        case 0x7b431cu: goto label_7b431c;
        case 0x7b4320u: goto label_7b4320;
        case 0x7b4324u: goto label_7b4324;
        case 0x7b4328u: goto label_7b4328;
        case 0x7b432cu: goto label_7b432c;
        case 0x7b4330u: goto label_7b4330;
        case 0x7b4334u: goto label_7b4334;
        case 0x7b4338u: goto label_7b4338;
        case 0x7b433cu: goto label_7b433c;
        case 0x7b4340u: goto label_7b4340;
        case 0x7b4344u: goto label_7b4344;
        case 0x7b4348u: goto label_7b4348;
        case 0x7b434cu: goto label_7b434c;
        case 0x7b4350u: goto label_7b4350;
        default: break;
    }

    ctx->pc = 0x7b42b8u;

label_7b42b8:
    // 0x7b42b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b42b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7b42bc:
    // 0x7b42bc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7b42bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b42c0:
    // 0x7b42c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b42c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7b42c4:
    // 0x7b42c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b42c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7b42c8:
    // 0x7b42c8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7b42c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b42cc:
    // 0x7b42cc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b42ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7b42d0:
    // 0x7b42d0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7b42d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b42d4:
    // 0x7b42d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b42d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7b42d8:
    // 0x7b42d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7b42d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b42dc:
    // 0x7b42dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b42dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7b42e0:
    // 0x7b42e0: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_7b42e4:
    if (ctx->pc == 0x7B42E4u) {
        ctx->pc = 0x7B42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42E0u;
        // 0x7b42e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B42E8u;
        goto label_7b42e8;
    }
    ctx->pc = 0x7B42E0u;
    {
        const bool branch_taken_0x7b42e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42E0u;
        // 0x7b42e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b42e0) {
            ctx->pc = 0x7B4328u;
            goto label_7b4328;
        }
    }
    ctx->pc = 0x7B42E8u;
label_7b42e8:
    // 0x7b42e8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b42e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b42ec:
    // 0x7b42ec: 0x24542ae8  addiu       $s4, $v0, 0x2AE8
    ctx->pc = 0x7b42ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b42f0:
    // 0x7b42f0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_7b42f4:
    if (ctx->pc == 0x7B42F4u) {
        ctx->pc = 0x7B42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42F0u;
        // 0x7b42f4: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B42F8u;
        goto label_7b42f8;
    }
    ctx->pc = 0x7B42F0u;
    {
        const bool branch_taken_0x7b42f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42F0u;
        // 0x7b42f4: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b42f0) {
            ctx->pc = 0x7B4304u;
            goto label_7b4304;
        }
    }
    ctx->pc = 0x7B42F8u;
label_7b42f8:
    // 0x7b42f8: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x7b42f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_7b42fc:
    // 0x7b42fc: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4300:
    if (ctx->pc == 0x7B4300u) {
        ctx->pc = 0x7B4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42FCu;
        // 0x7b4300: 0xa22021  addu        $a0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4304u;
        goto label_7b4304;
    }
    ctx->pc = 0x7B42FCu;
    {
        const bool branch_taken_0x7b42fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B42FCu;
        // 0x7b4300: 0xa22021  addu        $a0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b42fc) {
            ctx->pc = 0x7B4308u;
            goto label_7b4308;
        }
    }
    ctx->pc = 0x7B4304u;
label_7b4304:
    // 0x7b4304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4308:
    // 0x7b4308: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b4308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b430c:
    // 0x7b430c: 0x220f809  jalr        $s1
label_7b4310:
    if (ctx->pc == 0x7B4310u) {
        ctx->pc = 0x7B4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B430Cu;
        // 0x7b4310: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4314u;
        goto label_7b4314;
    }
    ctx->pc = 0x7B430Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x7B4314u);
        ctx->pc = 0x7B4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B430Cu;
        // 0x7b4310: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B430Cu, 0x7B4314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4314u;
label_7b4314:
    // 0x7b4314: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b4314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b4318:
    // 0x7b4318: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7b431c:
    if (ctx->pc == 0x7B431Cu) {
        ctx->pc = 0x7B431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4318u;
        // 0x7b431c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4320u;
        goto label_7b4320;
    }
    ctx->pc = 0x7B4318u;
    {
        const bool branch_taken_0x7b4318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4318u;
        // 0x7b431c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4318) {
            ctx->pc = 0x7B4328u;
            goto label_7b4328;
        }
    }
    ctx->pc = 0x7B4320u;
label_7b4320:
    // 0x7b4320: 0x480fff3  bltz        $a0, . + 4 + (-0xD << 2)
label_7b4324:
    if (ctx->pc == 0x7B4324u) {
        ctx->pc = 0x7B4328u;
        goto label_7b4328;
    }
    ctx->pc = 0x7B4320u;
    {
        const bool branch_taken_0x7b4320 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x7b4320) {
            ctx->pc = 0x7B42F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b42f0;
        }
    }
    ctx->pc = 0x7B4328u;
label_7b4328:
    // 0x7b4328: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7b4328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b432c:
    // 0x7b432c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7b432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7b4330:
    // 0x7b4330: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b4330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4334:
    // 0x7b4334: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x7b4334u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_7b4338:
    // 0x7b4338: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b4338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b433c:
    // 0x7b433c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b433cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4340:
    // 0x7b4340: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b4340u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b4344:
    // 0x7b4344: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b4344u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4348:
    // 0x7b4348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b434c:
    // 0x7b434c: 0x3e00008  jr          $ra
label_7b4350:
    if (ctx->pc == 0x7B4350u) {
        ctx->pc = 0x7B4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B434Cu;
        // 0x7b4350: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4354u;
        goto label_fallthrough_0x7b434c;
    }
    ctx->pc = 0x7B434Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B434Cu;
        // 0x7b4350: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B434Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b434c:
    ctx->pc = 0x7B4354u;
}
