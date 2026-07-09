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

// Function: sub_0020CC98
// Address: 0x20cc98 - 0x20cf18
void sub_0020CC98_0x20cc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CC98_0x20cc98");
#endif

    switch (ctx->pc) {
        case 0x20ccfcu: goto label_20ccfc;
        case 0x20cd2cu: goto label_20cd2c;
        case 0x20cd68u: goto label_20cd68;
        case 0x20cdacu: goto label_20cdac;
        case 0x20cdf4u: goto label_20cdf4;
        case 0x20ce4cu: goto label_20ce4c;
        case 0x20cec0u: goto label_20cec0;
        case 0x20ceecu: goto label_20ceec;
        default: break;
    }

    ctx->pc = 0x20cc98u;

    // 0x20cc98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x20cc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x20cc9c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x20cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x20cca0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x20cca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x20cca4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x20cca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x20cca8: 0x245002a8  addiu       $s0, $v0, 0x2A8
    ctx->pc = 0x20cca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 680));
    // 0x20ccac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x20ccacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x20ccb0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20ccb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ccb4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x20ccb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x20ccb8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20ccb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20ccbc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x20ccbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x20ccc0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x20ccc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ccc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20ccc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20ccc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20ccc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cccc: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x20ccccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9402B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9402B8u, _value); } while (0);
    // 0x20ccd0: 0x24a58850  addiu       $a1, $a1, -0x77B0
    ctx->pc = 0x20ccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936656));
    // 0x20ccd4: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x20ccd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x9402C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9402C0u, _value); } while (0);
    // 0x20ccd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20ccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ccdc: 0xae080038  sw          $t0, 0x38($s0)
    ctx->pc = 0x20ccdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x9402E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9402E0u, _value); } while (0);
    // 0x20cce0: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x20cce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x20cce4: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x20cce4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x9402BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9402BCu, _value); } while (0);
    // 0x20cce8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x20cce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20ccec: 0xae140034  sw          $s4, 0x34($s0)
    ctx->pc = 0x20ccecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x9402DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9402DCu, _value); } while (0);
    // 0x20ccf0: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x20ccf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x20ccf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CCF4u;
    SET_GPR_U32(ctx, 31, 0x20CCFCu);
    ctx->pc = 0x20CCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CCF4u;
    // 0x20ccf8: 0x2609000c  addiu       $t1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CCF4u, 0x20CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CCFCu;
label_20ccfc:
    // 0x20ccfc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20ccfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd00: 0x14e00031  bnez        $a3, . + 4 + (0x31 << 2)
    ctx->pc = 0x20CD00u;
    {
        const bool branch_taken_0x20cd00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CD00u;
        // 0x20cd04: 0x262402a8  addiu       $a0, $s1, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cd00) {
            ctx->pc = 0x20CDC8u;
            goto label_20cdc8;
        }
    }
    ctx->pc = 0x20CD08u;
    // 0x20cd08: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cd08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cd0c: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x20cd0cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x20cd10: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x20cd10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x20cd14: 0x24a588a8  addiu       $a1, $a1, -0x7758
    ctx->pc = 0x20cd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936744));
    // 0x20cd18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x20cd1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd20: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x20cd20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CD24u;
    SET_GPR_U32(ctx, 31, 0x20CD2Cu);
    ctx->pc = 0x20CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CD24u;
    // 0x20cd28: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CD24u, 0x20CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CD2Cu;
label_20cd2c:
    // 0x20cd2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20cd2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd30: 0x14e00025  bnez        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x20CD30u;
    {
        const bool branch_taken_0x20cd30 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CD30u;
        // 0x20cd34: 0x262402a8  addiu       $a0, $s1, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cd30) {
            ctx->pc = 0x20CDC8u;
            goto label_20cdc8;
        }
    }
    ctx->pc = 0x20CD38u;
    // 0x20cd38: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x20cd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x20cd3c: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x20cd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x20cd40: 0x24538918  addiu       $s3, $v0, -0x76E8
    ctx->pc = 0x20cd40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936856));
    // 0x20cd44: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x20cd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x20cd48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x20cd4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd50: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x20cd50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x20cd54: 0x26080024  addiu       $t0, $s0, 0x24
    ctx->pc = 0x20cd54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x20cd58: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x20cd58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20cd5c: 0x27aa0014  addiu       $t2, $sp, 0x14
    ctx->pc = 0x20cd5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20cd60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CD60u;
    SET_GPR_U32(ctx, 31, 0x20CD68u);
    ctx->pc = 0x20CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CD60u;
    // 0x20cd64: 0x27ab0018  addiu       $t3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CD60u, 0x20CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CD68u;
label_20cd68:
    // 0x20cd68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20cd68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd6c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x20cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x20cd70: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x20cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x20cd74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20cd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cd78: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x20cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x20cd7c: 0x14e00011  bnez        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x20CD7Cu;
    {
        const bool branch_taken_0x20cd7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CD7Cu;
        // 0x20cd80: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cd7c) {
            ctx->pc = 0x20CDC4u;
            goto label_20cdc4;
        }
    }
    ctx->pc = 0x20CD84u;
    // 0x20cd84: 0x26070040  addiu       $a3, $s0, 0x40
    ctx->pc = 0x20cd84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x20cd88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x20cd88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd8c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x20cd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x20cd90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd94: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x20cd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x20cd98: 0x26080044  addiu       $t0, $s0, 0x44
    ctx->pc = 0x20cd98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x20cd9c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x20cd9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20cda0: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x20cda0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x20cda4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CDA4u;
    SET_GPR_U32(ctx, 31, 0x20CDACu);
    ctx->pc = 0x20CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CDA4u;
    // 0x20cda8: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CDA4u, 0x20CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CDACu;
label_20cdac:
    // 0x20cdac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20cdacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cdb0: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x20cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x20cdb4: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x20cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x20cdb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20cdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cdbc: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x20cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x20cdc0: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x20cdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
label_20cdc4:
    // 0x20cdc4: 0x262402a8  addiu       $a0, $s1, 0x2A8
    ctx->pc = 0x20cdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 680));
label_20cdc8:
    // 0x20cdc8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x20cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20cdcc: 0xac830030  sw          $v1, 0x30($a0)
    ctx->pc = 0x20cdccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
    // 0x20cdd0: 0x14e0002a  bnez        $a3, . + 4 + (0x2A << 2)
    ctx->pc = 0x20CDD0u;
    {
        const bool branch_taken_0x20cdd0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CDD0u;
        // 0x20cdd4: 0xac830050  sw          $v1, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cdd0) {
            ctx->pc = 0x20CE7Cu;
            goto label_20ce7c;
        }
    }
    ctx->pc = 0x20CDD8u;
    // 0x20cdd8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x20cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20cddc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CDDCu;
    {
        const bool branch_taken_0x20cddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CDDCu;
        // 0x20cde0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cddc) {
            ctx->pc = 0x20CDF0u;
            goto label_20cdf0;
        }
    }
    ctx->pc = 0x20CDE4u;
    // 0x20cde4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20CDE4u;
    {
        const bool branch_taken_0x20cde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CDE4u;
        // 0x20cde8: 0xac800030  sw          $zero, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cde4) {
            ctx->pc = 0x20CE24u;
            goto label_20ce24;
        }
    }
    ctx->pc = 0x20CDECu;
    // 0x20cdec: 0x0  nop
    ctx->pc = 0x20cdecu;
    // NOP
label_20cdf0:
    // 0x20cdf0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x20cdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_20cdf4:
    // 0x20cdf4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x20cdf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20cdf8: 0x2cc30003  sltiu       $v1, $a2, 0x3
    ctx->pc = 0x20cdf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20cdfc: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x20CDFCu;
    {
        const bool branch_taken_0x20cdfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CDFCu;
        // 0x20ce00: 0x24c20014  addiu       $v0, $a2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cdfc) {
            ctx->pc = 0x20CE7Cu;
            goto label_20ce7c;
        }
    }
    ctx->pc = 0x20CE04u;
    // 0x20ce04: 0x262502a8  addiu       $a1, $s1, 0x2A8
    ctx->pc = 0x20ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 680));
    // 0x20ce08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20ce0c: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x20ce0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x20ce10: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20ce14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20ce18: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x20CE18u;
    {
        const bool branch_taken_0x20ce18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x20CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE18u;
        // 0x20ce1c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce18) {
            ctx->pc = 0x20CDF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20cdf4;
        }
    }
    ctx->pc = 0x20CE20u;
    // 0x20ce20: 0xaca60030  sw          $a2, 0x30($a1)
    ctx->pc = 0x20ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 6));
label_20ce24:
    // 0x20ce24: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x20ce24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20ce28: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x20CE28u;
    {
        const bool branch_taken_0x20ce28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE28u;
        // 0x20ce2c: 0x262402a8  addiu       $a0, $s1, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce28) {
            ctx->pc = 0x20CE7Cu;
            goto label_20ce7c;
        }
    }
    ctx->pc = 0x20CE30u;
    // 0x20ce30: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x20ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x20ce34: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x20ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x20ce38: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20CE38u;
    {
        const bool branch_taken_0x20ce38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE38u;
        // 0x20ce3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce38) {
            ctx->pc = 0x20CE48u;
            goto label_20ce48;
        }
    }
    ctx->pc = 0x20CE40u;
    // 0x20ce40: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20CE40u;
    {
        const bool branch_taken_0x20ce40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE40u;
        // 0x20ce44: 0xac800050  sw          $zero, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce40) {
            ctx->pc = 0x20CE7Cu;
            goto label_20ce7c;
        }
    }
    ctx->pc = 0x20CE48u;
label_20ce48:
    // 0x20ce48: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x20ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_20ce4c:
    // 0x20ce4c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x20ce4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20ce50: 0x2cc30003  sltiu       $v1, $a2, 0x3
    ctx->pc = 0x20ce50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20ce54: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20CE54u;
    {
        const bool branch_taken_0x20ce54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE54u;
        // 0x20ce58: 0x24c2000c  addiu       $v0, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce54) {
            ctx->pc = 0x20CE7Cu;
            goto label_20ce7c;
        }
    }
    ctx->pc = 0x20CE5Cu;
    // 0x20ce5c: 0x262502a8  addiu       $a1, $s1, 0x2A8
    ctx->pc = 0x20ce5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 680));
    // 0x20ce60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20ce64: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x20ce64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x20ce68: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20ce6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20ce70: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x20CE70u;
    {
        const bool branch_taken_0x20ce70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x20CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE70u;
        // 0x20ce74: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce70) {
            ctx->pc = 0x20CE4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ce4c;
        }
    }
    ctx->pc = 0x20CE78u;
    // 0x20ce78: 0xaca60050  sw          $a2, 0x50($a1)
    ctx->pc = 0x20ce78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 80), GPR_U32(ctx, 6));
label_20ce7c:
    // 0x20ce7c: 0x263002a8  addiu       $s0, $s1, 0x2A8
    ctx->pc = 0x20ce7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 680));
    // 0x20ce80: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x20ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x20ce84: 0x14e0001a  bnez        $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x20CE84u;
    {
        const bool branch_taken_0x20ce84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE84u;
        // 0x20ce88: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce84) {
            ctx->pc = 0x20CEF0u;
            goto label_20cef0;
        }
    }
    ctx->pc = 0x20CE8Cu;
    // 0x20ce8c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ce90: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x20CE90u;
    {
        const bool branch_taken_0x20ce90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ce90) {
            ctx->pc = 0x20CE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CE90u;
            // 0x20ce94: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20CEF4u;
            goto label_20cef4;
        }
    }
    ctx->pc = 0x20CE98u;
    // 0x20ce98: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x20ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x20ce9c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x20ce9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cea0: 0x245189a8  addiu       $s1, $v0, -0x7658
    ctx->pc = 0x20cea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937000));
    // 0x20cea4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x20cea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20cea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ceac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20ceacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ceb0: 0x2606002c  addiu       $a2, $s0, 0x2C
    ctx->pc = 0x20ceb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x20ceb4: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x20ceb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x20ceb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CEB8u;
    SET_GPR_U32(ctx, 31, 0x20CEC0u);
    ctx->pc = 0x20CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CEB8u;
    // 0x20cebc: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CEB8u, 0x20CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CEC0u;
label_20cec0:
    // 0x20cec0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20cec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cec4: 0x54e0000b  bnel        $a3, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x20CEC4u;
    {
        const bool branch_taken_0x20cec4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cec4) {
            ctx->pc = 0x20CEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CEC4u;
            // 0x20cec8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20CEF4u;
            goto label_20cef4;
        }
    }
    ctx->pc = 0x20CECCu;
    // 0x20cecc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x20ceccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ced0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x20ced0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ced4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20ced4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ced8: 0x2606004c  addiu       $a2, $s0, 0x4C
    ctx->pc = 0x20ced8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x20cedc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cee0: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x20cee0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x20cee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CEE4u;
    SET_GPR_U32(ctx, 31, 0x20CEECu);
    ctx->pc = 0x20CEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CEE4u;
    // 0x20cee8: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CEE4u, 0x20CEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CEECu;
label_20ceec:
    // 0x20ceec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20ceecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20cef0:
    // 0x20cef0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x20cef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_20cef4:
    // 0x20cef4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x20cef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cef8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x20cef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20cefc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x20cefcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20cf00: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x20cf00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cf04: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x20cf04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20cf08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20cf08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20cf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x20CF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF0Cu;
        // 0x20cf10: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CF14u;
    // 0x20cf14: 0x0  nop
    ctx->pc = 0x20cf14u;
    // NOP
}
