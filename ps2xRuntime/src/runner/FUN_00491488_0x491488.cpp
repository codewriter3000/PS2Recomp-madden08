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

// Function: FUN_00491488
// Address: 0x491488 - 0x4915a8
void FUN_00491488_0x491488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00491488_0x491488");
#endif

    switch (ctx->pc) {
        case 0x4914c0u: goto label_4914c0;
        case 0x4914ecu: goto label_4914ec;
        case 0x49152cu: goto label_49152c;
        case 0x491568u: goto label_491568;
        default: break;
    }

    ctx->pc = 0x491488u;

    // 0x491488: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x491488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49148c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x49148cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x491490: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x491490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x491494: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x491494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x491498: 0x24504d98  addiu       $s0, $v0, 0x4D98
    ctx->pc = 0x491498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19864));
    // 0x49149c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x49149cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4914a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4914a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4914a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4914a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4914a8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4914a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4914ac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4914acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4914b0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4914b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4914b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4914b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4914b8: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x4914b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4914bc: 0x0  nop
    ctx->pc = 0x4914bcu;
    // NOP
label_4914c0:
    // 0x4914c0: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x4914c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x4914c4: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4914C4u;
    {
        const bool branch_taken_0x4914c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4914c4) {
            ctx->pc = 0x4914C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4914C4u;
            // 0x4914c8: 0x92020013  lbu         $v0, 0x13($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491534u;
            goto label_491534;
        }
    }
    ctx->pc = 0x4914CCu;
    // 0x4914cc: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x4914ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4914d0: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4914D0u;
    {
        const bool branch_taken_0x4914d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4914d0) {
            ctx->pc = 0x4914D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4914D0u;
            // 0x4914d4: 0x92020013  lbu         $v0, 0x13($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491534u;
            goto label_491534;
        }
    }
    ctx->pc = 0x4914D8u;
    // 0x4914d8: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x4914d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x4914dc: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4914DCu;
    {
        const bool branch_taken_0x4914dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4914dc) {
            ctx->pc = 0x4914E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4914DCu;
            // 0x4914e0: 0x92020013  lbu         $v0, 0x13($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491534u;
            goto label_491534;
        }
    }
    ctx->pc = 0x4914E4u;
    // 0x4914e4: 0xc124294  jal         func_490A50
    ctx->pc = 0x4914E4u;
    SET_GPR_U32(ctx, 31, 0x4914ECu);
    ctx->pc = 0x4914E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4914E4u;
    // 0x4914e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490A50u, 0x4914E4u, 0x4914ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4914ECu;
label_4914ec:
    // 0x4914ec: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x4914ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4914f0: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x4914f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x4914f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4914f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4914f8: 0x8c8426d8  lw          $a0, 0x26D8($a0)
    ctx->pc = 0x4914f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9126D8u));
    // 0x4914fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4914fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x491500: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x491500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x491504: 0xaca40018  sw          $a0, 0x18($a1)
    ctx->pc = 0x491504u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 4));
    // 0x491508: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x491508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49150c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x49150cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x491510: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x491510u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
    // 0x491514: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x491514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x491518: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x491518u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x49151c: 0xaca3008c  sw          $v1, 0x8C($a1)
    ctx->pc = 0x49151cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 140), GPR_U32(ctx, 3));
    // 0x491520: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x491520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x491524: 0xc1d7f08  jal         func_75FC20
    ctx->pc = 0x491524u;
    SET_GPR_U32(ctx, 31, 0x49152Cu);
    ctx->pc = 0x491528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491524u;
    // 0x491528: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75FC20u, 0x491524u, 0x49152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49152Cu;
label_49152c:
    // 0x49152c: 0xa2130012  sb          $s3, 0x12($s0)
    ctx->pc = 0x49152cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 19));
    // 0x491530: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x491530u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
label_491534:
    // 0x491534: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x491534u;
    {
        const bool branch_taken_0x491534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x491538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491534u;
        // 0x491538: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491534) {
            ctx->pc = 0x491544u;
            goto label_491544;
        }
    }
    ctx->pc = 0x49153Cu;
    // 0x49153c: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x49153cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x491540: 0x529024  and         $s2, $v0, $s2
    ctx->pc = 0x491540u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_491544:
    // 0x491544: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x491544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x491548: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x491548u;
    {
        const bool branch_taken_0x491548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491548u;
        // 0x49154c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491548) {
            ctx->pc = 0x4914C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4914c0;
        }
    }
    ctx->pc = 0x491550u;
    // 0x491550: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x491550u;
    {
        const bool branch_taken_0x491550 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x491554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491550u;
        // 0x491554: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491550) {
            ctx->pc = 0x491584u;
            goto label_491584;
        }
    }
    ctx->pc = 0x491558u;
    // 0x491558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x491558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49155c: 0x24424d98  addiu       $v0, $v0, 0x4D98
    ctx->pc = 0x49155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19864));
    // 0x491560: 0x24430013  addiu       $v1, $v0, 0x13
    ctx->pc = 0x491560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x491564: 0x0  nop
    ctx->pc = 0x491564u;
    // NOP
label_491568:
    // 0x491568: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x491568u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x49156c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x49156cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x491570: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x491570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x491574: 0x0  nop
    ctx->pc = 0x491574u;
    // NOP
    // 0x491578: 0x0  nop
    ctx->pc = 0x491578u;
    // NOP
    // 0x49157c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x49157Cu;
    {
        const bool branch_taken_0x49157c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x491580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49157Cu;
        // 0x491580: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49157c) {
            ctx->pc = 0x491568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_491568;
        }
    }
    ctx->pc = 0x491584u;
label_491584:
    // 0x491584: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x491584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491588: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x491588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49158c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x49158cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x491590: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x491590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x491594: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x491594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x491598: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x491598u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49159c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49159cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4915a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4915A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4915A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4915A0u;
        // 0x4915a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4915A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4915A8u;
}
