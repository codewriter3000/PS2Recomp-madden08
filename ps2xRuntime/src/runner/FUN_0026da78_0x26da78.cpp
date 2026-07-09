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

// Function: FUN_0026da78
// Address: 0x26da78 - 0x26dbf0
void FUN_0026da78_0x26da78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026da78_0x26da78");
#endif

    switch (ctx->pc) {
        case 0x26db08u: goto label_26db08;
        case 0x26db1cu: goto label_26db1c;
        case 0x26db40u: goto label_26db40;
        case 0x26dbbcu: goto label_26dbbc;
        default: break;
    }

    ctx->pc = 0x26da78u;

    // 0x26da78: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x26da78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x26da7c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x26da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x26da80: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x26da80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x26da84: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26da84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26da88: 0x8fac0130  lw          $t4, 0x130($sp)
    ctx->pc = 0x26da88u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x26da8c: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x26da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x26da90: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x26da90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x26da94: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26da94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26da98: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x26da98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x26da9c: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x26da9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x26daa0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x26daa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x26daa4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26daa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26daa8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x26daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x26daac: 0x24a5cec8  addiu       $a1, $a1, -0x3138
    ctx->pc = 0x26daacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954696));
    // 0x26dab0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x26dab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x26dab4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26dab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dab8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x26dab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x26dabc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x26dabcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dac0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x26dac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x26dac4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x26dac4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dac8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x26dac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x26dacc: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x26daccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dad0: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x26dad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x26dad4: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x26dad4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dad8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x26dad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x26dadc: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x26dadcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26dae0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x26dae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x26dae4: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x26dae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dae8: 0xa44c0004  sh          $t4, 0x4($v0)
    ctx->pc = 0x26dae8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x9410C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9410C4u, _value); } while (0);
    // 0x26daec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26daecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26daf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26daf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26daf4: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x26daf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
    // 0x26daf8: 0xafb0004c  sw          $s0, 0x4C($sp)
    ctx->pc = 0x26daf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 16));
    // 0x26dafc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x26dafcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26DB00u;
    SET_GPR_U32(ctx, 31, 0x26DB08u);
    ctx->pc = 0x26DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DB00u;
    // 0x26db04: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26DB00u, 0x26DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DB08u;
label_26db08:
    // 0x26db08: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26db08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26db0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26db0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db10: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x26db10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x26db14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26DB14u;
    SET_GPR_U32(ctx, 31, 0x26DB1Cu);
    ctx->pc = 0x26DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DB14u;
    // 0x26db18: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26DB14u, 0x26DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DB1Cu;
label_26db1c:
    // 0x26db1c: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x26db1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26db20: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26db20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26db24: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x26db24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x26db28: 0x24a5cf10  addiu       $a1, $a1, -0x30F0
    ctx->pc = 0x26db28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954768));
    // 0x26db2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26db2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db30: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x26db30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x26db34: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x26db34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x26db38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26DB38u;
    SET_GPR_U32(ctx, 31, 0x26DB40u);
    ctx->pc = 0x26DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DB38u;
    // 0x26db3c: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26DB38u, 0x26DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DB40u;
label_26db40:
    // 0x26db40: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x26DB40u;
    {
        const bool branch_taken_0x26db40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26db40) {
            ctx->pc = 0x26DB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26DB40u;
            // 0x26db44: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26DB5Cu;
            goto label_26db5c;
        }
    }
    ctx->pc = 0x26DB48u;
    // 0x26db48: 0x8fb00048  lw          $s0, 0x48($sp)
    ctx->pc = 0x26db48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x26db4c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x26db4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26db50: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x26db50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x26db54: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x26db54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x26db58: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x26db58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_26db5c:
    // 0x26db5c: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x26DB5Cu;
    {
        const bool branch_taken_0x26db5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x26DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DB5Cu;
        // 0x26db60: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26db5c) {
            ctx->pc = 0x26DBC0u;
            goto label_26dbc0;
        }
    }
    ctx->pc = 0x26DB64u;
    // 0x26db64: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x26db64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x26db68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26db68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db6c: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x26db6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26db70: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26db70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db74: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x26db74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x26db78: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x26db78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db7c: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x26db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x26db80: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x26db80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db84: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x26db84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x26db88: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x26db88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db8c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x26db90: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x26db90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db94: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x26db94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x26db98: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x26db98u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db9c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x26db9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x26dba0: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x26dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x26dba4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x26dba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x26dba8: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x26dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x26dbac: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x26dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x26dbb0: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x26dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x26dbb4: 0xc09b5ce  jal         func_26D738
    ctx->pc = 0x26DBB4u;
    SET_GPR_U32(ctx, 31, 0x26DBBCu);
    ctx->pc = 0x26DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DBB4u;
    // 0x26dbb8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D738u, 0x26DBB4u, 0x26DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DBBCu;
label_26dbbc:
    // 0x26dbbc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26dbbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26dbc0:
    // 0x26dbc0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x26dbc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x26dbc4: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x26dbc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x26dbc8: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x26dbc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x26dbcc: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x26dbccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26dbd0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x26dbd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26dbd4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x26dbd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26dbd8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x26dbd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26dbdc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x26dbdcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26dbe0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x26dbe0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26dbe4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x26dbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26dbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x26DBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DBE8u;
        // 0x26dbec: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26DBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26DBF0u;
}
