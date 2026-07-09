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

// Function: FUN_004db2b8
// Address: 0x4db2b8 - 0x4db3a0
void FUN_004db2b8_0x4db2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004db2b8_0x4db2b8");
#endif

    switch (ctx->pc) {
        case 0x4db2f0u: goto label_4db2f0;
        case 0x4db2f8u: goto label_4db2f8;
        case 0x4db308u: goto label_4db308;
        case 0x4db31cu: goto label_4db31c;
        default: break;
    }

    ctx->pc = 0x4db2b8u;

    // 0x4db2b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4db2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4db2bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4db2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4db2c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4db2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4db2c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4db2c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db2c8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4db2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4db2cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4db2ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db2d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4db2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4db2d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4db2d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db2d8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4db2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4db2dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4db2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4db2e0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4db2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4db2e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4db2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4db2e8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4DB2E8u;
    SET_GPR_U32(ctx, 31, 0x4DB2F0u);
    ctx->pc = 0x4DB2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB2E8u;
    // 0x4db2ec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4DB2E8u, 0x4DB2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB2F0u;
label_4db2f0:
    // 0x4db2f0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DB2F0u;
    SET_GPR_U32(ctx, 31, 0x4DB2F8u);
    ctx->pc = 0x4DB2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB2F0u;
    // 0x4db2f4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DB2F0u, 0x4DB2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB2F8u;
label_4db2f8:
    // 0x4db2f8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4DB2F8u;
    {
        const bool branch_taken_0x4db2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB2F8u;
        // 0x4db2fc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db2f8) {
            ctx->pc = 0x4DB374u;
            goto label_4db374;
        }
    }
    ctx->pc = 0x4DB300u;
    // 0x4db300: 0x24160054  addiu       $s6, $zero, 0x54
    ctx->pc = 0x4db300u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x4db304: 0x0  nop
    ctx->pc = 0x4db304u;
    // NOP
label_4db308:
    // 0x4db308: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4db308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4db30c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4DB30Cu;
    {
        const bool branch_taken_0x4db30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB30Cu;
        // 0x4db310: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db30c) {
            ctx->pc = 0x4DB33Cu;
            goto label_4db33c;
        }
    }
    ctx->pc = 0x4DB314u;
    // 0x4db314: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DB314u;
    SET_GPR_U32(ctx, 31, 0x4DB31Cu);
    ctx->pc = 0x4DB318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB314u;
    // 0x4db318: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DB314u, 0x4DB31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB31Cu;
label_4db31c:
    // 0x4db31c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4db31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db320: 0x5232fff9  beql        $s1, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4DB320u;
    {
        const bool branch_taken_0x4db320 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x4db320) {
            ctx->pc = 0x4DB324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB320u;
            // 0x4db324: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4db308;
        }
    }
    ctx->pc = 0x4DB328u;
    // 0x4db328: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4db328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4db32c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4db32cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4db330: 0x5476fff5  bnel        $v1, $s6, . + 4 + (-0xB << 2)
    ctx->pc = 0x4DB330u;
    {
        const bool branch_taken_0x4db330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x4db330) {
            ctx->pc = 0x4DB334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB330u;
            // 0x4db334: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4db308;
        }
    }
    ctx->pc = 0x4DB338u;
    // 0x4db338: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x4db338u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4db33c:
    // 0x4db33c: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x4db33cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4db340: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4DB340u;
    {
        const bool branch_taken_0x4db340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db340) {
            ctx->pc = 0x4DB344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB340u;
            // 0x4db344: 0xa6600032  sh          $zero, 0x32($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 50), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB378u;
            goto label_4db378;
        }
    }
    ctx->pc = 0x4DB348u;
    // 0x4db348: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4db348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4db34c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4db34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4db350: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4db350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db354: 0x0  nop
    ctx->pc = 0x4db354u;
    // NOP
    // 0x4db358: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DB358u;
    {
        const bool branch_taken_0x4db358 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB358u;
        // 0x4db35c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db358) {
            ctx->pc = 0x4DB368u;
            goto label_4db368;
        }
    }
    ctx->pc = 0x4DB360u;
    // 0x4db360: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB360u;
    {
        const bool branch_taken_0x4db360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB360u;
        // 0x4db364: 0xa6620032  sh          $v0, 0x32($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 50), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db360) {
            ctx->pc = 0x4DB378u;
            goto label_4db378;
        }
    }
    ctx->pc = 0x4DB368u;
label_4db368:
    // 0x4db368: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4db368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4db36c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DB36Cu;
    {
        const bool branch_taken_0x4db36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB36Cu;
        // 0x4db370: 0xa6620032  sh          $v0, 0x32($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 50), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db36c) {
            ctx->pc = 0x4DB378u;
            goto label_4db378;
        }
    }
    ctx->pc = 0x4DB374u;
label_4db374:
    // 0x4db374: 0xa6600032  sh          $zero, 0x32($s3)
    ctx->pc = 0x4db374u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 50), (uint16_t)GPR_U32(ctx, 0));
label_4db378:
    // 0x4db378: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4db378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4db37c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4db37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4db380: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4db380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4db384: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4db384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4db388: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4db388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4db38c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4db38cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4db390: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4db390u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4db394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4db394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4db398: 0x3e00008  jr          $ra
    ctx->pc = 0x4DB398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB398u;
        // 0x4db39c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DB398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DB3A0u;
}
