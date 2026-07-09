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

// Function: sub_005743A8
// Address: 0x5743a8 - 0x574498
void sub_005743A8_0x5743a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005743A8_0x5743a8");
#endif

    switch (ctx->pc) {
        case 0x5743f0u: goto label_5743f0;
        case 0x574410u: goto label_574410;
        case 0x574428u: goto label_574428;
        case 0x574434u: goto label_574434;
        default: break;
    }

    ctx->pc = 0x5743a8u;

    // 0x5743a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5743a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5743ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5743acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5743b0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5743b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5743b4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5743b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5743b8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5743b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5743bc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5743bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5743c0: 0x26d70b98  addiu       $s7, $s6, 0xB98
    ctx->pc = 0x5743c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 2968));
    // 0x5743c4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5743c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5743c8: 0x241e0084  addiu       $fp, $zero, 0x84
    ctx->pc = 0x5743c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5743cc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5743ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5743d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5743d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5743d4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5743d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5743d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5743d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5743dc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5743dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5743e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5743e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5743e4: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x5743e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x5743e8: 0x240305ac  addiu       $v1, $zero, 0x5AC
    ctx->pc = 0x5743e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x5743ec: 0x0  nop
    ctx->pc = 0x5743ecu;
    // NOP
label_5743f0:
    // 0x5743f0: 0x24b50001  addiu       $s5, $a1, 0x1
    ctx->pc = 0x5743f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5743f4: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x5743f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5743f8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x5743f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5743fc: 0xa3a018  mult        $s4, $a1, $v1
    ctx->pc = 0x5743fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x574400: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x574400u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574404: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x574404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x574408: 0x2c29821  addu        $s3, $s6, $v0
    ctx->pc = 0x574408u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x57440c: 0x7e2018  mult        $a0, $v1, $fp
    ctx->pc = 0x57440cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_574410:
    // 0x574410: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x574410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x574414: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x574414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x574418: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x574418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57441c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x57441cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x574420: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x574420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x574424: 0x938021  addu        $s0, $a0, $s3
    ctx->pc = 0x574424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
label_574428:
    // 0x574428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x574428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57442c: 0xc15cdfc  jal         func_5737F0
    ctx->pc = 0x57442Cu;
    SET_GPR_U32(ctx, 31, 0x574434u);
    ctx->pc = 0x574430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57442Cu;
    // 0x574430: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5737F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5737F0u, 0x57442Cu, 0x574434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574434u;
label_574434:
    // 0x574434: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x574434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x574438: 0x0  nop
    ctx->pc = 0x574438u;
    // NOP
    // 0x57443c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57443Cu;
    {
        const bool branch_taken_0x57443c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x574440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57443Cu;
        // 0x574440: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57443c) {
            ctx->pc = 0x574428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_574428;
        }
    }
    ctx->pc = 0x574444u;
    // 0x574444: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x574444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574448: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x574448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x57444c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x57444Cu;
    {
        const bool branch_taken_0x57444c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x574450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57444Cu;
        // 0x574450: 0x7e2018  mult        $a0, $v1, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57444c) {
            ctx->pc = 0x574410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_574410;
        }
    }
    ctx->pc = 0x574454u;
    // 0x574454: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x574454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574458: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x574458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57445c: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x57445Cu;
    {
        const bool branch_taken_0x57445c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57445c) {
            ctx->pc = 0x574460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57445Cu;
            // 0x574460: 0x240305ac  addiu       $v1, $zero, 0x5AC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5743F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5743f0;
        }
    }
    ctx->pc = 0x574464u;
    // 0x574464: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x574464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x574468: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x574468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57446c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x57446cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x574470: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x574470u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x574474: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x574474u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x574478: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x574478u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57447c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x57447cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x574480: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x574480u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x574484: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x574484u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x574488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57448c: 0x3e00008  jr          $ra
    ctx->pc = 0x57448Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57448Cu;
        // 0x574490: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57448Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574494u;
    // 0x574494: 0x0  nop
    ctx->pc = 0x574494u;
    // NOP
}
