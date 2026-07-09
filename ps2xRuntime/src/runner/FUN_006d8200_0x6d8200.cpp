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

// Function: FUN_006d8200
// Address: 0x6d8200 - 0x6d82d0
void FUN_006d8200_0x6d8200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8200_0x6d8200");
#endif

    switch (ctx->pc) {
        case 0x6d826cu: goto label_6d826c;
        case 0x6d8288u: goto label_6d8288;
        case 0x6d82a0u: goto label_6d82a0;
        case 0x6d82b8u: goto label_6d82b8;
        default: break;
    }

    ctx->pc = 0x6d8200u;

    // 0x6d8200: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6d8200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6d8204: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x6d8204u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8208: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6d8208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6d820c: 0x27a2003c  addiu       $v0, $sp, 0x3C
    ctx->pc = 0x6d820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6d8210: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d8210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8214: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6d8214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6d8218: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d8218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d821c: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x6d821cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x6d8220: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x6d8220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8224: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x6d8224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x6d8228: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x6d8228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6d822c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6d822cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8230: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x6d8230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8234: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x6d8234u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8238: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d8238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d823c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d823cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8240: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6d8240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6d8244: 0x24a5af10  addiu       $a1, $a1, -0x50F0
    ctx->pc = 0x6d8244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946576));
    // 0x6d8248: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6d8248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6d824c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6d824cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6d8250: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6d8250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6d8254: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x6d8254u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x6d8258: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6d8258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6d825c: 0x27ab0038  addiu       $t3, $sp, 0x38
    ctx->pc = 0x6d825cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6d8260: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x6d8260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x6d8264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8264u;
    SET_GPR_U32(ctx, 31, 0x6D826Cu);
    ctx->pc = 0x6D8268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8264u;
    // 0x6d8268: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8264u, 0x6D826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D826Cu;
label_6d826c:
    // 0x6d826c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x6d826cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8270: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D8270u;
    {
        const bool branch_taken_0x6d8270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8270u;
        // 0x6d8274: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8270) {
            ctx->pc = 0x6D82B8u;
            goto label_6d82b8;
        }
    }
    ctx->pc = 0x6D8278u;
    // 0x6d8278: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x6d8278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6d827c: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x6d827cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6d8280: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x6D8280u;
    SET_GPR_U32(ctx, 31, 0x6D8288u);
    ctx->pc = 0x6D8284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8280u;
    // 0x6d8284: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x6D8280u, 0x6D8288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8288u;
label_6d8288:
    // 0x6d8288: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6d8288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6d828c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6d828cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6d8290: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d8290u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8294: 0x2610af60  addiu       $s0, $s0, -0x50A0
    ctx->pc = 0x6d8294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946656));
    // 0x6d8298: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D8298u;
    SET_GPR_U32(ctx, 31, 0x6D82A0u);
    ctx->pc = 0x6D829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8298u;
    // 0x6d829c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D8298u, 0x6D82A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D82A0u;
label_6d82a0:
    // 0x6d82a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d82a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d82a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d82a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d82a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d82a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d82ac: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6d82acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d82b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D82B0u;
    SET_GPR_U32(ctx, 31, 0x6D82B8u);
    ctx->pc = 0x6D82B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D82B0u;
    // 0x6d82b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D82B0u, 0x6D82B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D82B8u;
label_6d82b8:
    // 0x6d82b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6d82b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d82bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6d82bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d82c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6d82c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d82c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6d82c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d82c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D82C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D82C8u;
        // 0x6d82cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D82C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D82D0u;
}
