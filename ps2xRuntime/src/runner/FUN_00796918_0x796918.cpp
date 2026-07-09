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

// Function: FUN_00796918
// Address: 0x796918 - 0x796eb0
void FUN_00796918_0x796918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00796918_0x796918");
#endif

    switch (ctx->pc) {
        case 0x79695cu: goto label_79695c;
        case 0x796970u: goto label_796970;
        case 0x79698cu: goto label_79698c;
        case 0x796998u: goto label_796998;
        case 0x7969a8u: goto label_7969a8;
        case 0x7969ccu: goto label_7969cc;
        case 0x7969fcu: goto label_7969fc;
        case 0x796a0cu: goto label_796a0c;
        case 0x796a44u: goto label_796a44;
        case 0x796a64u: goto label_796a64;
        case 0x796a80u: goto label_796a80;
        case 0x796a8cu: goto label_796a8c;
        case 0x796a98u: goto label_796a98;
        case 0x796ab8u: goto label_796ab8;
        case 0x796ad0u: goto label_796ad0;
        case 0x796adcu: goto label_796adc;
        case 0x796afcu: goto label_796afc;
        case 0x796b14u: goto label_796b14;
        case 0x796b20u: goto label_796b20;
        case 0x796b40u: goto label_796b40;
        case 0x796b54u: goto label_796b54;
        case 0x796b6cu: goto label_796b6c;
        case 0x796b78u: goto label_796b78;
        case 0x796b98u: goto label_796b98;
        case 0x796bb4u: goto label_796bb4;
        case 0x796bc8u: goto label_796bc8;
        case 0x796bd4u: goto label_796bd4;
        case 0x796be0u: goto label_796be0;
        case 0x796c00u: goto label_796c00;
        case 0x796c0cu: goto label_796c0c;
        case 0x796c18u: goto label_796c18;
        case 0x796c38u: goto label_796c38;
        case 0x796c50u: goto label_796c50;
        case 0x796c60u: goto label_796c60;
        case 0x796c6cu: goto label_796c6c;
        case 0x796c84u: goto label_796c84;
        case 0x796c9cu: goto label_796c9c;
        case 0x796cd0u: goto label_796cd0;
        case 0x796d10u: goto label_796d10;
        case 0x796d78u: goto label_796d78;
        case 0x796d80u: goto label_796d80;
        case 0x796d9cu: goto label_796d9c;
        case 0x796dc0u: goto label_796dc0;
        case 0x796dd0u: goto label_796dd0;
        case 0x796e04u: goto label_796e04;
        case 0x796e28u: goto label_796e28;
        case 0x796e60u: goto label_796e60;
        default: break;
    }

    ctx->pc = 0x796918u;

    // 0x796918: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x796918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x79691c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x79691cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x796920: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x796920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x796924: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x796924u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796928: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x796928u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79692c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x79692cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x796930: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x796930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x796934: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x796934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x796938: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x796938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x79693c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x79693cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x796940: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x796940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x796944: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x796944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x796948: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x796948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x79694c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x79694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x796950: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x796950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x796954: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x796954u;
    SET_GPR_U32(ctx, 31, 0x79695Cu);
    ctx->pc = 0x796958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796954u;
    // 0x796958: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x796954u, 0x79695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79695Cu;
label_79695c:
    // 0x79695c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x79695cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x796960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x796960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796968: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x796968u;
    SET_GPR_U32(ctx, 31, 0x796970u);
    ctx->pc = 0x79696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796968u;
    // 0x79696c: 0xae620040  sw          $v0, 0x40($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x796968u, 0x796970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796970u;
label_796970:
    // 0x796970: 0x8e630048  lw          $v1, 0x48($s3)
    ctx->pc = 0x796970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x796974: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x796974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x796978: 0x247effff  addiu       $fp, $v1, -0x1
    ctx->pc = 0x796978u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x79697c: 0x1e2080  sll         $a0, $fp, 2
    ctx->pc = 0x79697cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x796980: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x796980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x796984: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796984u;
    SET_GPR_U32(ctx, 31, 0x79698Cu);
    ctx->pc = 0x796988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796984u;
    // 0x796988: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796984u, 0x79698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79698Cu;
label_79698c:
    // 0x79698c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x79698cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796990: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x796990u;
    SET_GPR_U32(ctx, 31, 0x796998u);
    ctx->pc = 0x796994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796990u;
    // 0x796994: 0x172080  sll         $a0, $s7, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x796990u, 0x796998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796998u;
label_796998:
    // 0x796998: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x796998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79699c: 0xae62003c  sw          $v0, 0x3C($s3)
    ctx->pc = 0x79699cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 2));
    // 0x7969a0: 0x1ae000ec  blez        $s7, . + 4 + (0xEC << 2)
    ctx->pc = 0x7969A0u;
    {
        const bool branch_taken_0x7969a0 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x7969A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7969A0u;
        // 0x7969a4: 0x8c720844  lw          $s2, 0x844($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7969a0) {
            ctx->pc = 0x796D54u;
            goto label_796d54;
        }
    }
    ctx->pc = 0x7969A8u;
label_7969a8:
    // 0x7969a8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x7969a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7969ac: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x7969acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x7969b0: 0x2631bfe0  addiu       $s1, $s1, -0x4020
    ctx->pc = 0x7969b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950880));
    // 0x7969b4: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x7969b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x7969b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7969b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7969bc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7969bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7969c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7969c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7969c4: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x7969C4u;
    SET_GPR_U32(ctx, 31, 0x7969CCu);
    ctx->pc = 0x7969C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7969C4u;
    // 0x7969c8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x7969C4u, 0x7969CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7969CCu;
label_7969cc:
    // 0x7969cc: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x7969ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x7969d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7969d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7969d4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7969d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7969d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7969d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7969dc: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x7969dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7969e0: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x7969e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x7969e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7969e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7969e8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7969e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7969ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7969ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7969f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7969f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7969f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7969F4u;
    SET_GPR_U32(ctx, 31, 0x7969FCu);
    ctx->pc = 0x7969F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7969F4u;
    // 0x7969f8: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7969F4u, 0x7969FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7969FCu;
label_7969fc:
    // 0x7969fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7969fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796a00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796a04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x796A04u;
    SET_GPR_U32(ctx, 31, 0x796A0Cu);
    ctx->pc = 0x796A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796A04u;
    // 0x796a08: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x796A04u, 0x796A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796A0Cu;
label_796a0c:
    // 0x796a0c: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x796a0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x796a10: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x796a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x796a14: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x796A14u;
    {
        const bool branch_taken_0x796a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x796A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796A14u;
        // 0x796a18: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796a14) {
            ctx->pc = 0x796C9Cu;
            goto label_796c9c;
        }
    }
    ctx->pc = 0x796A1Cu;
    // 0x796a1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x796a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x796a20: 0x2442f8d0  addiu       $v0, $v0, -0x730
    ctx->pc = 0x796a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965456));
    // 0x796a24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x796a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x796a28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x796a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x796a2c: 0x800008  jr          $a0
    ctx->pc = 0x796A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x796A34u: goto label_796a34;
            case 0x796A4Cu: goto label_796a4c;
            case 0x796AA0u: goto label_796aa0;
            case 0x796AE4u: goto label_796ae4;
            case 0x796B28u: goto label_796b28;
            case 0x796B80u: goto label_796b80;
            case 0x796BE8u: goto label_796be8;
            case 0x796C20u: goto label_796c20;
            case 0x796C74u: goto label_796c74;
            case 0x796C8Cu: goto label_796c8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796A2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x796A34u;
label_796a34:
    // 0x796a34: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796a38: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796a3c: 0xc1e74e6  jal         func_79D398
    ctx->pc = 0x796A3Cu;
    SET_GPR_U32(ctx, 31, 0x796A44u);
    ctx->pc = 0x796A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796A3Cu;
    // 0x796a40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79D398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D398u, 0x796A3Cu, 0x796A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796A44u;
label_796a44:
    // 0x796a44: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x796A44u;
    {
        const bool branch_taken_0x796a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796A44u;
        // 0x796a48: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796a44) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796A4Cu;
label_796a4c:
    // 0x796a4c: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796a50: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x796a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x796a54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796a58: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796a5c: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796A5Cu;
    SET_GPR_U32(ctx, 31, 0x796A64u);
    ctx->pc = 0x796A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796A5Cu;
    // 0x796a60: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796A5Cu, 0x796A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796A64u;
label_796a64:
    // 0x796a64: 0x161a00  sll         $v1, $s6, 8
    ctx->pc = 0x796a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 8));
    // 0x796a68: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796a6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796a70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x796a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x796a74: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x796a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x796a78: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796A78u;
    SET_GPR_U32(ctx, 31, 0x796A80u);
    ctx->pc = 0x796A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796A78u;
    // 0x796a7c: 0x26440006  addiu       $a0, $s2, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796A78u, 0x796A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796A80u;
label_796a80:
    // 0x796a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796a84: 0xc1e715e  jal         func_79C578
    ctx->pc = 0x796A84u;
    SET_GPR_U32(ctx, 31, 0x796A8Cu);
    ctx->pc = 0x796A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796A84u;
    // 0x796a88: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C578u, 0x796A84u, 0x796A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796A8Cu;
label_796a8c:
    // 0x796a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796a90: 0xc1e716a  jal         func_79C5A8
    ctx->pc = 0x796A90u;
    SET_GPR_U32(ctx, 31, 0x796A98u);
    ctx->pc = 0x796A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796A90u;
    // 0x796a94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C5A8u, 0x796A90u, 0x796A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796A98u;
label_796a98:
    // 0x796a98: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x796A98u;
    {
        const bool branch_taken_0x796a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796A98u;
        // 0x796a9c: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796a98) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796AA0u;
label_796aa0:
    // 0x796aa0: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796aa4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796aa8: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x796aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x796aac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796ab0: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796AB0u;
    SET_GPR_U32(ctx, 31, 0x796AB8u);
    ctx->pc = 0x796AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796AB0u;
    // 0x796ab4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796AB0u, 0x796AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796AB8u;
label_796ab8:
    // 0x796ab8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796abc: 0x161a00  sll         $v1, $s6, 8
    ctx->pc = 0x796abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 8));
    // 0x796ac0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796ac4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x796ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x796ac8: 0xc1e71a2  jal         func_79C688
    ctx->pc = 0x796AC8u;
    SET_GPR_U32(ctx, 31, 0x796AD0u);
    ctx->pc = 0x796ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796AC8u;
    // 0x796acc: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C688u, 0x796AC8u, 0x796AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796AD0u;
label_796ad0:
    // 0x796ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796ad4: 0xc1e71b4  jal         func_79C6D0
    ctx->pc = 0x796AD4u;
    SET_GPR_U32(ctx, 31, 0x796ADCu);
    ctx->pc = 0x796AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796AD4u;
    // 0x796ad8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C6D0u, 0x796AD4u, 0x796ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796ADCu;
label_796adc:
    // 0x796adc: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x796ADCu;
    {
        const bool branch_taken_0x796adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796ADCu;
        // 0x796ae0: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796adc) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796AE4u;
label_796ae4:
    // 0x796ae4: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796ae8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796aec: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x796aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x796af0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796af4: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796AF4u;
    SET_GPR_U32(ctx, 31, 0x796AFCu);
    ctx->pc = 0x796AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796AF4u;
    // 0x796af8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796AF4u, 0x796AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796AFCu;
label_796afc:
    // 0x796afc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796b00: 0x161a00  sll         $v1, $s6, 8
    ctx->pc = 0x796b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 8));
    // 0x796b04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796b08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x796b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x796b0c: 0xc1e6f0e  jal         func_79BC38
    ctx->pc = 0x796B0Cu;
    SET_GPR_U32(ctx, 31, 0x796B14u);
    ctx->pc = 0x796B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796B0Cu;
    // 0x796b10: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BC38u, 0x796B0Cu, 0x796B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796B14u;
label_796b14:
    // 0x796b14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796b18: 0xc1e6f20  jal         func_79BC80
    ctx->pc = 0x796B18u;
    SET_GPR_U32(ctx, 31, 0x796B20u);
    ctx->pc = 0x796B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796B18u;
    // 0x796b1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BC80u, 0x796B18u, 0x796B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796B20u;
label_796b20:
    // 0x796b20: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x796B20u;
    {
        const bool branch_taken_0x796b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796B20u;
        // 0x796b24: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796b20) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796B28u;
label_796b28:
    // 0x796b28: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796b2c: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x796b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x796b30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796b34: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796b38: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796B38u;
    SET_GPR_U32(ctx, 31, 0x796B40u);
    ctx->pc = 0x796B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796B38u;
    // 0x796b3c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796B38u, 0x796B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796B40u;
label_796b40:
    // 0x796b40: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796b44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796b48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x796b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x796b4c: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796B4Cu;
    SET_GPR_U32(ctx, 31, 0x796B54u);
    ctx->pc = 0x796B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796B4Cu;
    // 0x796b50: 0x26440006  addiu       $a0, $s2, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796B4Cu, 0x796B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796B54u;
label_796b54:
    // 0x796b54: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796b58: 0x161a00  sll         $v1, $s6, 8
    ctx->pc = 0x796b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 8));
    // 0x796b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796b60: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x796b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x796b64: 0xc1e6dc8  jal         func_79B720
    ctx->pc = 0x796B64u;
    SET_GPR_U32(ctx, 31, 0x796B6Cu);
    ctx->pc = 0x796B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796B64u;
    // 0x796b68: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B720u, 0x796B64u, 0x796B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796B6Cu;
label_796b6c:
    // 0x796b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796b70: 0xc1e6dda  jal         func_79B768
    ctx->pc = 0x796B70u;
    SET_GPR_U32(ctx, 31, 0x796B78u);
    ctx->pc = 0x796B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796B70u;
    // 0x796b74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B768u, 0x796B70u, 0x796B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796B78u;
label_796b78:
    // 0x796b78: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x796B78u;
    {
        const bool branch_taken_0x796b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796B78u;
        // 0x796b7c: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796b78) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796B80u;
label_796b80:
    // 0x796b80: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796b84: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x796b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x796b88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796b8c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796b90: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796B90u;
    SET_GPR_U32(ctx, 31, 0x796B98u);
    ctx->pc = 0x796B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796B90u;
    // 0x796b94: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796B90u, 0x796B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796B98u;
label_796b98:
    // 0x796b98: 0x161a00  sll         $v1, $s6, 8
    ctx->pc = 0x796b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 8));
    // 0x796b9c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796ba0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x796ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x796ba4: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x796ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x796ba8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x796ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x796bac: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796BACu;
    SET_GPR_U32(ctx, 31, 0x796BB4u);
    ctx->pc = 0x796BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796BACu;
    // 0x796bb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796BACu, 0x796BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796BB4u;
label_796bb4:
    // 0x796bb4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796bb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796bbc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x796bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x796bc0: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796BC0u;
    SET_GPR_U32(ctx, 31, 0x796BC8u);
    ctx->pc = 0x796BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796BC0u;
    // 0x796bc4: 0x26440006  addiu       $a0, $s2, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796BC0u, 0x796BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796BC8u;
label_796bc8:
    // 0x796bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796bcc: 0xc1e7290  jal         func_79CA40
    ctx->pc = 0x796BCCu;
    SET_GPR_U32(ctx, 31, 0x796BD4u);
    ctx->pc = 0x796BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796BCCu;
    // 0x796bd0: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79CA40u, 0x796BCCu, 0x796BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796BD4u;
label_796bd4:
    // 0x796bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796bd8: 0xc1e729e  jal         func_79CA78
    ctx->pc = 0x796BD8u;
    SET_GPR_U32(ctx, 31, 0x796BE0u);
    ctx->pc = 0x796BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796BD8u;
    // 0x796bdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79CA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79CA78u, 0x796BD8u, 0x796BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796BE0u;
label_796be0:
    // 0x796be0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x796BE0u;
    {
        const bool branch_taken_0x796be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796BE0u;
        // 0x796be4: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796be0) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796BE8u;
label_796be8:
    // 0x796be8: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796bec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796bf0: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x796bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x796bf4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796bf8: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796BF8u;
    SET_GPR_U32(ctx, 31, 0x796C00u);
    ctx->pc = 0x796BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796BF8u;
    // 0x796bfc: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796BF8u, 0x796C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C00u;
label_796c00:
    // 0x796c00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796c04: 0xc1e6d90  jal         func_79B640
    ctx->pc = 0x796C04u;
    SET_GPR_U32(ctx, 31, 0x796C0Cu);
    ctx->pc = 0x796C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C04u;
    // 0x796c08: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B640u, 0x796C04u, 0x796C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C0Cu;
label_796c0c:
    // 0x796c0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796c10: 0xc1e6d9c  jal         func_79B670
    ctx->pc = 0x796C10u;
    SET_GPR_U32(ctx, 31, 0x796C18u);
    ctx->pc = 0x796C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C10u;
    // 0x796c14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B670u, 0x796C10u, 0x796C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C18u;
label_796c18:
    // 0x796c18: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x796C18u;
    {
        const bool branch_taken_0x796c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796C18u;
        // 0x796c1c: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796c18) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796C20u;
label_796c20:
    // 0x796c20: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796c24: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x796c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x796c28: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796c2c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796c30: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796C30u;
    SET_GPR_U32(ctx, 31, 0x796C38u);
    ctx->pc = 0x796C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C30u;
    // 0x796c34: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796C30u, 0x796C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C38u;
label_796c38:
    // 0x796c38: 0x161a00  sll         $v1, $s6, 8
    ctx->pc = 0x796c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 8));
    // 0x796c3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x796c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x796c40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x796c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x796c44: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x796c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x796c48: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796C48u;
    SET_GPR_U32(ctx, 31, 0x796C50u);
    ctx->pc = 0x796C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C48u;
    // 0x796c4c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796C48u, 0x796C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C50u;
label_796c50:
    // 0x796c50: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x796c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x796c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796c58: 0xc1e6e66  jal         func_79B998
    ctx->pc = 0x796C58u;
    SET_GPR_U32(ctx, 31, 0x796C60u);
    ctx->pc = 0x796C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C58u;
    // 0x796c5c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B998u, 0x796C58u, 0x796C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C60u;
label_796c60:
    // 0x796c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796c64: 0xc1e6e76  jal         func_79B9D8
    ctx->pc = 0x796C64u;
    SET_GPR_U32(ctx, 31, 0x796C6Cu);
    ctx->pc = 0x796C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C64u;
    // 0x796c68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B9D8u, 0x796C64u, 0x796C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C6Cu;
label_796c6c:
    // 0x796c6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x796C6Cu;
    {
        const bool branch_taken_0x796c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796C6Cu;
        // 0x796c70: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796c6c) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796C74u;
label_796c74:
    // 0x796c74: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796c78: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796c7c: 0xc1e721a  jal         func_79C868
    ctx->pc = 0x796C7Cu;
    SET_GPR_U32(ctx, 31, 0x796C84u);
    ctx->pc = 0x796C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C7Cu;
    // 0x796c80: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C868u, 0x796C7Cu, 0x796C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C84u;
label_796c84:
    // 0x796c84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x796C84u;
    {
        const bool branch_taken_0x796c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796C84u;
        // 0x796c88: 0x92420001  lbu         $v0, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796c84) {
            ctx->pc = 0x796CA0u;
            goto label_796ca0;
        }
    }
    ctx->pc = 0x796C8Cu;
label_796c8c:
    // 0x796c8c: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x796c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796c90: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x796c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x796c94: 0xc1e74b8  jal         func_79D2E0
    ctx->pc = 0x796C94u;
    SET_GPR_U32(ctx, 31, 0x796C9Cu);
    ctx->pc = 0x796C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796C94u;
    // 0x796c98: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79D2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D2E0u, 0x796C94u, 0x796C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796C9Cu;
label_796c9c:
    // 0x796c9c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x796c9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_796ca0:
    // 0x796ca0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x796CA0u;
    {
        const bool branch_taken_0x796ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x796CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796CA0u;
        // 0x796ca4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796ca0) {
            ctx->pc = 0x796D2Cu;
            goto label_796d2c;
        }
    }
    ctx->pc = 0x796CA8u;
    // 0x796ca8: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x796ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x796cac: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x796CACu;
    {
        const bool branch_taken_0x796cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x796CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796CACu;
        // 0x796cb0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796cac) {
            ctx->pc = 0x796CFCu;
            goto label_796cfc;
        }
    }
    ctx->pc = 0x796CB4u;
    // 0x796cb4: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x796cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x796cb8: 0x92510001  lbu         $s1, 0x1($s2)
    ctx->pc = 0x796cb8u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x796cbc: 0x26100850  addiu       $s0, $s0, 0x850
    ctx->pc = 0x796cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2128));
    // 0x796cc0: 0x8e640048  lw          $a0, 0x48($s3)
    ctx->pc = 0x796cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x796cc4: 0x92050009  lbu         $a1, 0x9($s0)
    ctx->pc = 0x796cc4u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x950859u));
    // 0x796cc8: 0xc1e58cc  jal         func_796330
    ctx->pc = 0x796CC8u;
    SET_GPR_U32(ctx, 31, 0x796CD0u);
    ctx->pc = 0x796CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796CC8u;
    // 0x796ccc: 0x3226000f  andi        $a2, $s1, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x796330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x796330u, 0x796CC8u, 0x796CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796CD0u;
label_796cd0:
    // 0x796cd0: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x796cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796cd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x796cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x796cd8: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x796cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x796cdc: 0x113102  srl         $a2, $s1, 4
    ctx->pc = 0x796cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x796ce0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x796ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x796ce4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x796ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x796ce8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x796ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x796cec: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x796cecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x796cf0: 0x92050009  lbu         $a1, 0x9($s0)
    ctx->pc = 0x796cf0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x796cf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x796CF4u;
    {
        const bool branch_taken_0x796cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796CF4u;
        // 0x796cf8: 0x8e640048  lw          $a0, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796cf4) {
            ctx->pc = 0x796D08u;
            goto label_796d08;
        }
    }
    ctx->pc = 0x796CFCu;
label_796cfc:
    // 0x796cfc: 0x8e640048  lw          $a0, 0x48($s3)
    ctx->pc = 0x796cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x796d00: 0x90450859  lbu         $a1, 0x859($v0)
    ctx->pc = 0x796d00u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2137)));
    // 0x796d04: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x796d04u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_796d08:
    // 0x796d08: 0xc1e58cc  jal         func_796330
    ctx->pc = 0x796D08u;
    SET_GPR_U32(ctx, 31, 0x796D10u);
    ctx->pc = 0x796330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x796330u, 0x796D08u, 0x796D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796D10u;
label_796d10:
    // 0x796d10: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x796d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796d14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x796d14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x796d18: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x796d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x796d1c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x796d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x796d20: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x796d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x796d24: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x796d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x796d28: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x796d28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_796d2c:
    // 0x796d2c: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x796d2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x796d30: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x796d30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x796d34: 0x2484c008  addiu       $a0, $a0, -0x3FF8
    ctx->pc = 0x796d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950920));
    // 0x796d38: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x796d38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x796d3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x796d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x796d40: 0x2b7282a  slt         $a1, $s5, $s7
    ctx->pc = 0x796d40u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x796d44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x796d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x796d48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x796d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x796d4c: 0x14a0ff16  bnez        $a1, . + 4 + (-0xEA << 2)
    ctx->pc = 0x796D4Cu;
    {
        const bool branch_taken_0x796d4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x796D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796D4Cu;
        // 0x796d50: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796d4c) {
            ctx->pc = 0x7969A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7969a8;
        }
    }
    ctx->pc = 0x796D54u;
label_796d54:
    // 0x796d54: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x796d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x796d58: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x796d58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796d5c: 0x8c510848  lw          $s1, 0x848($v0)
    ctx->pc = 0x796d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x950848u));
    // 0x796d60: 0x1e9080  sll         $s2, $fp, 2
    ctx->pc = 0x796d60u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x796d64: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x796d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x796d68: 0x26770050  addiu       $s7, $s3, 0x50
    ctx->pc = 0x796d68u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x796d6c: 0x26760068  addiu       $s6, $s3, 0x68
    ctx->pc = 0x796d6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 104));
    // 0x796d70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x796D70u;
    {
        const bool branch_taken_0x796d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x796D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796D70u;
        // 0x796d74: 0x2a080  sll         $s4, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796d70) {
            ctx->pc = 0x796DC0u;
            goto label_796dc0;
        }
    }
    ctx->pc = 0x796D78u;
label_796d78:
    // 0x796d78: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796D78u;
    SET_GPR_U32(ctx, 31, 0x796D80u);
    ctx->pc = 0x796D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796D78u;
    // 0x796d7c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796D78u, 0x796D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796D80u;
label_796d80:
    // 0x796d80: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x796d80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x796d84: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x796d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796d88: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x796d88u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x796d8c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x796d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x796d90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x796d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x796d94: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796D94u;
    SET_GPR_U32(ctx, 31, 0x796D9Cu);
    ctx->pc = 0x796D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796D94u;
    // 0x796d98: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796D94u, 0x796D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796D9Cu;
label_796d9c:
    // 0x796d9c: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x796d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x796da0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x796da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x796da4: 0x92260008  lbu         $a2, 0x8($s1)
    ctx->pc = 0x796da4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x796da8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x796da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x796dac: 0x92270009  lbu         $a3, 0x9($s1)
    ctx->pc = 0x796dacu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x796db0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x796db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x796db4: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x796db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x796db8: 0xc1e6f6a  jal         func_79BDA8
    ctx->pc = 0x796DB8u;
    SET_GPR_U32(ctx, 31, 0x796DC0u);
    ctx->pc = 0x796DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796DB8u;
    // 0x796dbc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BDA8u, 0x796DB8u, 0x796DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796DC0u;
label_796dc0:
    // 0x796dc0: 0x26440024  addiu       $a0, $s2, 0x24
    ctx->pc = 0x796dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x796dc4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x796dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x796dc8: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x796DC8u;
    SET_GPR_U32(ctx, 31, 0x796DD0u);
    ctx->pc = 0x796DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796DC8u;
    // 0x796dcc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x796DC8u, 0x796DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796DD0u;
label_796dd0:
    // 0x796dd0: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x796dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x796dd4: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x796DD4u;
    {
        const bool branch_taken_0x796dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x796dd4) {
            ctx->pc = 0x796DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x796DD4u;
            // 0x796dd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x796D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796d78;
        }
    }
    ctx->pc = 0x796DDCu;
    // 0x796ddc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x796ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x796de0: 0x24040bb8  addiu       $a0, $zero, 0xBB8
    ctx->pc = 0x796de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    // 0x796de4: 0x24420838  addiu       $v0, $v0, 0x838
    ctx->pc = 0x796de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2104));
    // 0x796de8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796dec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x796decu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95083Cu));
    // 0x796df0: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x796df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x796df4: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x796df4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x950840u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950840u, _value); } while (0);
    // 0x796df8: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x796df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x796dfc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x796DFCu;
    SET_GPR_U32(ctx, 31, 0x796E04u);
    ctx->pc = 0x796E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796DFCu;
    // 0x796e00: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x796DFCu, 0x796E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796E04u;
label_796e04:
    // 0x796e04: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x796e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x796e08: 0x8c520844  lw          $s2, 0x844($v0)
    ctx->pc = 0x796e08u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x950844u));
    // 0x796e0c: 0xae60004c  sw          $zero, 0x4C($s3)
    ctx->pc = 0x796e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
    // 0x796e10: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x796e10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x796e14: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x796E14u;
    {
        const bool branch_taken_0x796e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x796E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796E14u;
        // 0x796e18: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796e14) {
            ctx->pc = 0x796E4Cu;
            goto label_796e4c;
        }
    }
    ctx->pc = 0x796E1Cu;
    // 0x796e1c: 0x2445c008  addiu       $a1, $v0, -0x3FF8
    ctx->pc = 0x796e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950920));
    // 0x796e20: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x796e20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x796e24: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x796e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_796e28:
    // 0x796e28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x796e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x796e2c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x796e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x796e30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x796e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x796e34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x796e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x796e38: 0xae63004c  sw          $v1, 0x4C($s3)
    ctx->pc = 0x796e38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 3));
    // 0x796e3c: 0x2449021  addu        $s2, $s2, $a0
    ctx->pc = 0x796e3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x796e40: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x796e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x796e44: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x796E44u;
    {
        const bool branch_taken_0x796e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x796e44) {
            ctx->pc = 0x796E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x796E44u;
            // 0x796e48: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x796E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796e28;
        }
    }
    ctx->pc = 0x796E4Cu;
label_796e4c:
    // 0x796e4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x796e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x796e50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x796e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x796e54: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x796e54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796e58: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x796e58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796e5c: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x796e5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_796e60:
    // 0x796e60: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x796e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x796e64: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x796e64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x796e68: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x796e68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x796e6c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x796e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x796e70: 0x0  nop
    ctx->pc = 0x796e70u;
    // NOP
    // 0x796e74: 0x6a1fffa  bgez        $s5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x796E74u;
    {
        const bool branch_taken_0x796e74 = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x796E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796E74u;
        // 0x796e78: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796e74) {
            ctx->pc = 0x796E60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796e60;
        }
    }
    ctx->pc = 0x796E7Cu;
    // 0x796e7c: 0xae600080  sw          $zero, 0x80($s3)
    ctx->pc = 0x796e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 0));
    // 0x796e80: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x796e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x796e84: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x796e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x796e88: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x796e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x796e8c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x796e8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x796e90: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x796e90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x796e94: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x796e94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x796e98: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x796e98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x796e9c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x796e9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x796ea0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x796ea0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x796ea4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x796ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x796ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x796EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x796EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796EA8u;
        // 0x796eac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x796EB0u;
}
