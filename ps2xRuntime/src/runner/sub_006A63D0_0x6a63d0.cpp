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

// Function: sub_006A63D0
// Address: 0x6a63d0 - 0x6a64e8
void sub_006A63D0_0x6a63d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A63D0_0x6a63d0");
#endif

    switch (ctx->pc) {
        case 0x6a63fcu: goto label_6a63fc;
        case 0x6a6404u: goto label_6a6404;
        case 0x6a6410u: goto label_6a6410;
        case 0x6a6430u: goto label_6a6430;
        case 0x6a6458u: goto label_6a6458;
        case 0x6a6464u: goto label_6a6464;
        case 0x6a64a0u: goto label_6a64a0;
        default: break;
    }

    ctx->pc = 0x6a63d0u;

    // 0x6a63d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6a63d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6a63d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6a63d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6a63d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6a63d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6a63dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6a63dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6a63e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6a63e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6a63e4: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x6a63e4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x6a63e8: 0x26942988  addiu       $s4, $s4, 0x2988
    ctx->pc = 0x6a63e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 10632));
    // 0x6a63ec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6a63ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6a63f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a63f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a63f4: 0xc177e72  jal         func_5DF9C8
    ctx->pc = 0x6A63F4u;
    SET_GPR_U32(ctx, 31, 0x6A63FCu);
    ctx->pc = 0x6A63F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A63F4u;
    // 0x6a63f8: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9C8u, 0x6A63F4u, 0x6A63FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A63FCu;
label_6a63fc:
    // 0x6a63fc: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6A63FCu;
    SET_GPR_U32(ctx, 31, 0x6A6404u);
    ctx->pc = 0x6A6400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A63FCu;
    // 0x6a6400: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6A63FCu, 0x6A6404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6404u;
label_6a6404:
    // 0x6a6404: 0x28430006  slti        $v1, $v0, 0x6
    ctx->pc = 0x6a6404u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6a6408: 0xc177e72  jal         func_5DF9C8
    ctx->pc = 0x6A6408u;
    SET_GPR_U32(ctx, 31, 0x6A6410u);
    ctx->pc = 0x6A640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6408u;
    // 0x6a640c: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9C8u, 0x6A6408u, 0x6A6410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6410u;
label_6a6410:
    // 0x6a6410: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6a6410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6a6414: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x6a6414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x6a6418: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a6418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a641c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6a641cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6420: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6a6420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6a6424: 0xac232980  sw          $v1, 0x2980($at)
    ctx->pc = 0x6a6424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912980u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912980u, _value); } while (0);
    // 0x6a6428: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a6428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a642c: 0x0  nop
    ctx->pc = 0x6a642cu;
    // NOP
label_6a6430:
    // 0x6a6430: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x6a6430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6a6434: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6a6434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6a6438: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x6a6438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6a643c: 0x0  nop
    ctx->pc = 0x6a643cu;
    // NOP
    // 0x6a6440: 0x0  nop
    ctx->pc = 0x6a6440u;
    // NOP
    // 0x6a6444: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6A6444u;
    {
        const bool branch_taken_0x6a6444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6444u;
        // 0x6a6448: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6444) {
            ctx->pc = 0x6A6430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a6430;
        }
    }
    ctx->pc = 0x6A644Cu;
    // 0x6a644c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a644cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6450: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6A6450u;
    {
        const bool branch_taken_0x6a6450 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x6A6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6450u;
        // 0x6a6454: 0x2a530001  slti        $s3, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6450) {
            ctx->pc = 0x6A6480u;
            goto label_6a6480;
        }
    }
    ctx->pc = 0x6A6458u;
label_6a6458:
    // 0x6a6458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a6458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a645c: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x6A645Cu;
    SET_GPR_U32(ctx, 31, 0x6A6464u);
    ctx->pc = 0x6A6460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A645Cu;
    // 0x6a6460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x6A645Cu, 0x6A6464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6464u;
label_6a6464:
    // 0x6a6464: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6a6464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a6468: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x6a6468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x6a646c: 0x211202a  slt         $a0, $s0, $s1
    ctx->pc = 0x6a646cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x6a6470: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6a6470u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6a6474: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6a6474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6a6478: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6A6478u;
    {
        const bool branch_taken_0x6a6478 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6478u;
        // 0x6a647c: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6478) {
            ctx->pc = 0x6A6458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a6458;
        }
    }
    ctx->pc = 0x6A6480u;
label_6a6480:
    // 0x6a6480: 0x16600010  bnez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A6480u;
    {
        const bool branch_taken_0x6a6480 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6480u;
        // 0x6a6484: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6480) {
            ctx->pc = 0x6A64C4u;
            goto label_6a64c4;
        }
    }
    ctx->pc = 0x6A6488u;
    // 0x6a6488: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a6488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a648c: 0x8ca52980  lw          $a1, 0x2980($a1)
    ctx->pc = 0x6a648cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912980u));
    // 0x6a6490: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6a6490u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6a6494: 0x24c62988  addiu       $a2, $a2, 0x2988
    ctx->pc = 0x6a6494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10632));
    // 0x6a6498: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6a6498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6a649c: 0x0  nop
    ctx->pc = 0x6a649cu;
    // NOP
label_6a64a0:
    // 0x6a64a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6a64a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6a64a4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A64A4u;
    {
        const bool branch_taken_0x6a64a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a64a4) {
            ctx->pc = 0x6A64A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A64A4u;
            // 0x6a64a8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A64ACu;
            goto label_6a64ac;
        }
    }
    ctx->pc = 0x6A64ACu;
label_6a64ac:
    // 0x6a64ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6a64acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6a64b0: 0x244102a  slt         $v0, $s2, $a0
    ctx->pc = 0x6a64b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6a64b4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6A64B4u;
    {
        const bool branch_taken_0x6a64b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A64B4u;
        // 0x6a64b8: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a64b4) {
            ctx->pc = 0x6A64A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a64a0;
        }
    }
    ctx->pc = 0x6A64BCu;
    // 0x6a64bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6a64bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6a64c0: 0xac252980  sw          $a1, 0x2980($at)
    ctx->pc = 0x6a64c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912980u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912980u, _value); } while (0);
label_6a64c4:
    // 0x6a64c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6a64c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a64c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6a64c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a64cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6a64ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a64d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6a64d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a64d4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6a64d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a64d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a64d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a64dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A64DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A64DCu;
        // 0x6a64e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A64DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A64E4u;
    // 0x6a64e4: 0x0  nop
    ctx->pc = 0x6a64e4u;
    // NOP
}
