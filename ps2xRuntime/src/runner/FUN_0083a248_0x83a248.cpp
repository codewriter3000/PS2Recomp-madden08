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

// Function: FUN_0083a248
// Address: 0x83a248 - 0x83a400
void FUN_0083a248_0x83a248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a248_0x83a248");
#endif

    switch (ctx->pc) {
        case 0x83a298u: goto label_83a298;
        case 0x83a2a0u: goto label_83a2a0;
        case 0x83a2d8u: goto label_83a2d8;
        case 0x83a2f0u: goto label_83a2f0;
        case 0x83a318u: goto label_83a318;
        case 0x83a338u: goto label_83a338;
        case 0x83a358u: goto label_83a358;
        case 0x83a374u: goto label_83a374;
        case 0x83a3ccu: goto label_83a3cc;
        default: break;
    }

    ctx->pc = 0x83a248u;

    // 0x83a248: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x83a248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x83a24c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x83a24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x83a250: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x83a250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x83a254: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x83a254u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x83a258: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83a258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a25c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x83a25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x83a260: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x83a260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x83a264: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x83a264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x83a268: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x83a268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x83a26c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x83a26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x83a270: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x83a270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x83a274: 0x24844364  addiu       $a0, $a0, 0x4364
    ctx->pc = 0x83a274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17252));
    // 0x83a278: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x83a278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x83a27c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x83a27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x83a280: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x83a280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x83a284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83a284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83a288: 0xae114360  sw          $s1, 0x4360($s0)
    ctx->pc = 0x83a288u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x894360u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894360u, _value); } while (0);
    // 0x83a28c: 0xae32000c  sw          $s2, 0xC($s1)
    ctx->pc = 0x83a28cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 18));
    // 0x83a290: 0xc1e25ca  jal         func_789728
    ctx->pc = 0x83A290u;
    SET_GPR_U32(ctx, 31, 0x83A298u);
    ctx->pc = 0x83A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A290u;
    // 0x83a294: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x83A290u, 0x83A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A298u;
label_83a298:
    // 0x83a298: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x83A298u;
    SET_GPR_U32(ctx, 31, 0x83A2A0u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x83A298u, 0x83A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A2A0u;
label_83a2a0:
    // 0x83a2a0: 0x8e034360  lw          $v1, 0x4360($s0)
    ctx->pc = 0x83a2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17248)));
    // 0x83a2a4: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x83a2a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x83a2a8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x83A2A8u;
    {
        const bool branch_taken_0x83a2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A2A8u;
        // 0x83a2ac: 0x26220030  addiu       $v0, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a2a8) {
            ctx->pc = 0x83A3C4u;
            goto label_83a3c4;
        }
    }
    ctx->pc = 0x83A2B0u;
    // 0x83a2b0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x83a2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a2b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x83a2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x83a2b8: 0x263e005c  addiu       $fp, $s1, 0x5C
    ctx->pc = 0x83a2b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x83a2bc: 0x26370028  addiu       $s7, $s1, 0x28
    ctx->pc = 0x83a2bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x83a2c0: 0x26360054  addiu       $s6, $s1, 0x54
    ctx->pc = 0x83a2c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x83a2c4: 0x26350020  addiu       $s5, $s1, 0x20
    ctx->pc = 0x83a2c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x83a2c8: 0x2634004c  addiu       $s4, $s1, 0x4C
    ctx->pc = 0x83a2c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x83a2cc: 0x26330018  addiu       $s3, $s1, 0x18
    ctx->pc = 0x83a2ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x83a2d0: 0x26320044  addiu       $s2, $s1, 0x44
    ctx->pc = 0x83a2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x83a2d4: 0x0  nop
    ctx->pc = 0x83a2d4u;
    // NOP
label_83a2d8:
    // 0x83a2d8: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x83a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x83a2dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83a2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a2e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83a2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a2e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83a2e8: 0xc1e24f4  jal         func_7893D0
    ctx->pc = 0x83A2E8u;
    SET_GPR_U32(ctx, 31, 0x83A2F0u);
    ctx->pc = 0x83A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A2E8u;
    // 0x83a2ec: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7893D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7893D0u, 0x83A2E8u, 0x83A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A2F0u;
label_83a2f0:
    // 0x83a2f0: 0x4400021  bltz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x83A2F0u;
    {
        const bool branch_taken_0x83a2f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x83A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A2F0u;
        // 0x83a2f4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a2f0) {
            ctx->pc = 0x83A378u;
            goto label_83a378;
        }
    }
    ctx->pc = 0x83A2F8u;
    // 0x83a2f8: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x83a2f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x83a2fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83A2FCu;
    {
        const bool branch_taken_0x83a2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A2FCu;
        // 0x83a300: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a2fc) {
            ctx->pc = 0x83A318u;
            goto label_83a318;
        }
    }
    ctx->pc = 0x83A304u;
    // 0x83a304: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x83a304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x83a308: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x83a308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a30c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83a30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83a310: 0xc1e248a  jal         func_789228
    ctx->pc = 0x83A310u;
    SET_GPR_U32(ctx, 31, 0x83A318u);
    ctx->pc = 0x83A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A310u;
    // 0x83a314: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789228u, 0x83A310u, 0x83A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A318u;
label_83a318:
    // 0x83a318: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x83a318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x83a31c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83A31Cu;
    {
        const bool branch_taken_0x83a31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A31Cu;
        // 0x83a320: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a31c) {
            ctx->pc = 0x83A338u;
            goto label_83a338;
        }
    }
    ctx->pc = 0x83A324u;
    // 0x83a324: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x83a324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x83a328: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x83a328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a32c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83a330: 0xc1e248a  jal         func_789228
    ctx->pc = 0x83A330u;
    SET_GPR_U32(ctx, 31, 0x83A338u);
    ctx->pc = 0x83A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A330u;
    // 0x83a334: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789228u, 0x83A330u, 0x83A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A338u;
label_83a338:
    // 0x83a338: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x83a338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x83a33c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83A33Cu;
    {
        const bool branch_taken_0x83a33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A33Cu;
        // 0x83a340: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a33c) {
            ctx->pc = 0x83A358u;
            goto label_83a358;
        }
    }
    ctx->pc = 0x83A344u;
    // 0x83a344: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x83a344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x83a348: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x83a348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a34c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83a34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83a350: 0xc1e248a  jal         func_789228
    ctx->pc = 0x83A350u;
    SET_GPR_U32(ctx, 31, 0x83A358u);
    ctx->pc = 0x83A354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A350u;
    // 0x83a354: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789228u, 0x83A350u, 0x83A358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A358u;
label_83a358:
    // 0x83a358: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x83a358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x83a35c: 0xae10002c  sw          $s0, 0x2C($s0)
    ctx->pc = 0x83a35cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 16));
    // 0x83a360: 0x2463a150  addiu       $v1, $v1, -0x5EB0
    ctx->pc = 0x83a360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943056));
    // 0x83a364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83a364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a368: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x83a368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x83a36c: 0xc1e27f0  jal         func_789FC0
    ctx->pc = 0x83A36Cu;
    SET_GPR_U32(ctx, 31, 0x83A374u);
    ctx->pc = 0x83A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A36Cu;
    // 0x83a370: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789FC0u, 0x83A36Cu, 0x83A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A374u;
label_83a374:
    // 0x83a374: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83a374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_83a378:
    // 0x83a378: 0x27de0054  addiu       $fp, $fp, 0x54
    ctx->pc = 0x83a378u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 84));
    // 0x83a37c: 0x8c434360  lw          $v1, 0x4360($v0)
    ctx->pc = 0x83a37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17248)));
    // 0x83a380: 0x26f70054  addiu       $s7, $s7, 0x54
    ctx->pc = 0x83a380u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 84));
    // 0x83a384: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x83a384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a388: 0x26d60054  addiu       $s6, $s6, 0x54
    ctx->pc = 0x83a388u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 84));
    // 0x83a38c: 0x26b50054  addiu       $s5, $s5, 0x54
    ctx->pc = 0x83a38cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 84));
    // 0x83a390: 0x26940054  addiu       $s4, $s4, 0x54
    ctx->pc = 0x83a390u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 84));
    // 0x83a394: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83a394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83a398: 0x26730054  addiu       $s3, $s3, 0x54
    ctx->pc = 0x83a398u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
    // 0x83a39c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x83a39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x83a3a0: 0x26520054  addiu       $s2, $s2, 0x54
    ctx->pc = 0x83a3a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x83a3a4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x83a3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83a3a8: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x83a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x83a3ac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x83a3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x83a3b0: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x83a3b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x83a3b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x83a3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a3b8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x83a3b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83a3bc: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x83A3BCu;
    {
        const bool branch_taken_0x83a3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A3BCu;
        // 0x83a3c0: 0x26100054  addiu       $s0, $s0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a3bc) {
            ctx->pc = 0x83A2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a2d8;
        }
    }
    ctx->pc = 0x83A3C4u;
label_83a3c4:
    // 0x83a3c4: 0xc1e2610  jal         func_789840
    ctx->pc = 0x83A3C4u;
    SET_GPR_U32(ctx, 31, 0x83A3CCu);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x83A3C4u, 0x83A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A3CCu;
label_83a3cc:
    // 0x83a3cc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x83a3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83a3d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a3d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a3d4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x83a3d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83a3d8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x83a3d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83a3dc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x83a3dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83a3e0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x83a3e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83a3e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x83a3e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83a3e8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x83a3e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83a3ec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x83a3ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83a3f0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x83a3f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83a3f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83a3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x83A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A3F8u;
        // 0x83a3fc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A400u;
}
