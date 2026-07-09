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

// Function: FUN_001d5298
// Address: 0x1d5298 - 0x1d5380
void FUN_001d5298_0x1d5298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d5298_0x1d5298");
#endif

    switch (ctx->pc) {
        case 0x1d52c0u: goto label_1d52c0;
        case 0x1d5364u: goto label_1d5364;
        default: break;
    }

    ctx->pc = 0x1d5298u;

    // 0x1d5298: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1d5298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1d529c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1d529cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1d52a0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1d52a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1d52a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d52a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d52a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d52a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d52ac: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1d52acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1d52b0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1d52b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1d52b4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1d52b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1d52b8: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x1D52B8u;
    SET_GPR_U32(ctx, 31, 0x1D52C0u);
    ctx->pc = 0x1D52BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D52B8u;
    // 0x1d52bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x1D52B8u, 0x1D52C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D52C0u;
label_1d52c0:
    // 0x1d52c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d52c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d52c4: 0x26030046  addiu       $v1, $s0, 0x46
    ctx->pc = 0x1d52c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 70));
    // 0x1d52c8: 0x260c0024  addiu       $t4, $s0, 0x24
    ctx->pc = 0x1d52c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x1d52cc: 0x260d002c  addiu       $t5, $s0, 0x2C
    ctx->pc = 0x1d52ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x1d52d0: 0x260e0030  addiu       $t6, $s0, 0x30
    ctx->pc = 0x1d52d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1d52d4: 0x260f0034  addiu       $t7, $s0, 0x34
    ctx->pc = 0x1d52d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1d52d8: 0x26020028  addiu       $v0, $s0, 0x28
    ctx->pc = 0x1d52d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x1d52dc: 0x26040047  addiu       $a0, $s0, 0x47
    ctx->pc = 0x1d52dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 71));
    // 0x1d52e0: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x1d52e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d52e4: 0x26080014  addiu       $t0, $s0, 0x14
    ctx->pc = 0x1d52e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1d52e8: 0x26090018  addiu       $t1, $s0, 0x18
    ctx->pc = 0x1d52e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1d52ec: 0x260a001c  addiu       $t2, $s0, 0x1C
    ctx->pc = 0x1d52ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x1d52f0: 0x260b0020  addiu       $t3, $s0, 0x20
    ctx->pc = 0x1d52f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d52f4: 0x26110038  addiu       $s1, $s0, 0x38
    ctx->pc = 0x1d52f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x1d52f8: 0x2612003c  addiu       $s2, $s0, 0x3C
    ctx->pc = 0x1d52f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x1d52fc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1d52fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1d5300: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1d5300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1d5304: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x1d5304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1d5308: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1d5308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1d530c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d530cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d5310: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1d5310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1d5314: 0x24a57040  addiu       $a1, $a1, 0x7040
    ctx->pc = 0x1d5314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28736));
    // 0x1d5318: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1d5318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1d531c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d531cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5320: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1d5320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1d5324: 0x24c70008  addiu       $a3, $a2, 0x8
    ctx->pc = 0x1d5324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1d5328: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x1d5328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    // 0x1d532c: 0x24c8000a  addiu       $t0, $a2, 0xA
    ctx->pc = 0x1d532cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
    // 0x1d5330: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x1d5330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    // 0x1d5334: 0x24c9000c  addiu       $t1, $a2, 0xC
    ctx->pc = 0x1d5334u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x1d5338: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x1d5338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x1d533c: 0x24ca0044  addiu       $t2, $a2, 0x44
    ctx->pc = 0x1d533cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 68));
    // 0x1d5340: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x1d5340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x1d5344: 0x24cb0045  addiu       $t3, $a2, 0x45
    ctx->pc = 0x1d5344u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 69));
    // 0x1d5348: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d5348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d534c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d534cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d5350: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1d5350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1d5354: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1d5354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1d5358: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1d5358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1d535c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D535Cu;
    SET_GPR_U32(ctx, 31, 0x1D5364u);
    ctx->pc = 0x1D5360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D535Cu;
    // 0x1d5360: 0xafaf0058  sw          $t7, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D535Cu, 0x1D5364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5364u;
label_1d5364:
    // 0x1d5364: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1d5364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d5368: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1d5368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d536c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1d536cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d5370: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1d5370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d5374: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1d5374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d5378: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5378u;
        // 0x1d537c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5380u;
}
