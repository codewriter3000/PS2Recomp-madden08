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

// Function: sub_007FC488
// Address: 0x7fc488 - 0x7fc590
void sub_007FC488_0x7fc488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FC488_0x7fc488");
#endif

    switch (ctx->pc) {
        case 0x7fc4e4u: goto label_7fc4e4;
        case 0x7fc500u: goto label_7fc500;
        case 0x7fc534u: goto label_7fc534;
        case 0x7fc564u: goto label_7fc564;
        default: break;
    }

    ctx->pc = 0x7fc488u;

    // 0x7fc488: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7fc488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7fc48c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7fc48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7fc490: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7fc490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7fc494: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7fc494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7fc498: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7fc498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc49c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7fc49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7fc4a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7fc4a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc4a4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7fc4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7fc4a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fc4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc4ac: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7fc4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7fc4b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fc4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc4b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7fc4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7fc4b8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7fc4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7fc4bc: 0x92230038  lbu         $v1, 0x38($s1)
    ctx->pc = 0x7fc4bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x7fc4c0: 0x92330039  lbu         $s3, 0x39($s1)
    ctx->pc = 0x7fc4c0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 57)));
    // 0x7fc4c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7fc4c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fc4c8: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x7fc4c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7fc4cc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x7fc4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x7fc4d0: 0xa3a30005  sb          $v1, 0x5($sp)
    ctx->pc = 0x7fc4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x7fc4d4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x7fc4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x7fc4d8: 0xa3a20006  sb          $v0, 0x6($sp)
    ctx->pc = 0x7fc4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fc4dc: 0xc1fec36  jal         func_7FB0D8
    ctx->pc = 0x7FC4DCu;
    SET_GPR_U32(ctx, 31, 0x7FC4E4u);
    ctx->pc = 0x7FC4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC4DCu;
    // 0x7fc4e0: 0xa3b30004  sb          $s3, 0x4($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC4DCu, 0x7FC4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC4E4u;
label_7fc4e4:
    // 0x7fc4e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fc4e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc4e8: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7FC4E8u;
    {
        const bool branch_taken_0x7fc4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC4E8u;
        // 0x7fc4ec: 0x93a20006  lbu         $v0, 0x6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc4e8) {
            ctx->pc = 0x7FC544u;
            goto label_7fc544;
        }
    }
    ctx->pc = 0x7FC4F0u;
    // 0x7fc4f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7fc4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc4f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7FC4F4u;
    {
        const bool branch_taken_0x7fc4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC4F4u;
        // 0x7fc4f8: 0x2414000c  addiu       $s4, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc4f4) {
            ctx->pc = 0x7FC504u;
            goto label_7fc504;
        }
    }
    ctx->pc = 0x7FC4FCu;
    // 0x7fc4fc: 0x0  nop
    ctx->pc = 0x7fc4fcu;
    // NOP
label_7fc500:
    // 0x7fc500: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7fc500u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7fc504:
    // 0x7fc504: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x7fc504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7fc508: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7FC508u;
    {
        const bool branch_taken_0x7fc508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC508u;
        // 0x7fc50c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc508) {
            ctx->pc = 0x7FC540u;
            goto label_7fc540;
        }
    }
    ctx->pc = 0x7FC510u;
    // 0x7fc510: 0x2141818  mult        $v1, $s0, $s4
    ctx->pc = 0x7fc510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fc514: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7fc514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fc518: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7fc518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7fc51c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x7fc51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7fc520: 0x90430042  lbu         $v1, 0x42($v0)
    ctx->pc = 0x7fc520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x7fc524: 0x90470041  lbu         $a3, 0x41($v0)
    ctx->pc = 0x7fc524u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 65)));
    // 0x7fc528: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x7fc528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x7fc52c: 0xc1fec36  jal         func_7FB0D8
    ctx->pc = 0x7FC52Cu;
    SET_GPR_U32(ctx, 31, 0x7FC534u);
    ctx->pc = 0x7FC530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC52Cu;
    // 0x7fc530: 0xafa70010  sw          $a3, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC52Cu, 0x7FC534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC534u;
label_7fc534:
    // 0x7fc534: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fc534u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc538: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x7FC538u;
    {
        const bool branch_taken_0x7fc538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC538u;
        // 0x7fc53c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc538) {
            ctx->pc = 0x7FC500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fc500;
        }
    }
    ctx->pc = 0x7FC540u;
label_7fc540:
    // 0x7fc540: 0x93a20006  lbu         $v0, 0x6($sp)
    ctx->pc = 0x7fc540u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
label_7fc544:
    // 0x7fc544: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FC544u;
    {
        const bool branch_taken_0x7fc544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC544u;
        // 0x7fc548: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc544) {
            ctx->pc = 0x7FC56Cu;
            goto label_7fc56c;
        }
    }
    ctx->pc = 0x7FC54Cu;
    // 0x7fc54c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FC54Cu;
    {
        const bool branch_taken_0x7fc54c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC54Cu;
        // 0x7fc550: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc54c) {
            ctx->pc = 0x7FC570u;
            goto label_7fc570;
        }
    }
    ctx->pc = 0x7FC554u;
    // 0x7fc554: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x7fc554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7fc558: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fc558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc55c: 0xc1ff0d6  jal         func_7FC358
    ctx->pc = 0x7FC55Cu;
    SET_GPR_U32(ctx, 31, 0x7FC564u);
    ctx->pc = 0x7FC560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC55Cu;
    // 0x7fc560: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FC358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FC358u, 0x7FC55Cu, 0x7FC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC564u;
label_7fc564:
    // 0x7fc564: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fc564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc568: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7fc568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7fc56c:
    // 0x7fc56c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7fc56cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7fc570:
    // 0x7fc570: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7fc570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fc574: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7fc574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fc578: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7fc578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fc57c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7fc57cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fc580: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7fc580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fc584: 0x3e00008  jr          $ra
    ctx->pc = 0x7FC584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC584u;
        // 0x7fc588: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FC58Cu;
    // 0x7fc58c: 0x0  nop
    ctx->pc = 0x7fc58cu;
    // NOP
}
