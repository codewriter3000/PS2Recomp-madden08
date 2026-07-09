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

// Function: FUN_0021dae8
// Address: 0x21dae8 - 0x21dbc8
void FUN_0021dae8_0x21dae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021dae8_0x21dae8");
#endif

    switch (ctx->pc) {
        case 0x21db3cu: goto label_21db3c;
        case 0x21db58u: goto label_21db58;
        case 0x21db64u: goto label_21db64;
        case 0x21db78u: goto label_21db78;
        default: break;
    }

    ctx->pc = 0x21dae8u;

    // 0x21dae8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x21dae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21daec: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21daecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21daf0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x21daf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x21daf4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21daf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x21daf8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x21daf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dafc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x21dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x21db00: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x21db00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db04: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x21db04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x21db08: 0x245306d8  addiu       $s3, $v0, 0x6D8
    ctx->pc = 0x21db08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1752));
    // 0x21db0c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x21db0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x21db10: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x21db10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21db14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db18: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x21db18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21db1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21db1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21db20: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x21db20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21db24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21db28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21db28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db2c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21db2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x21db30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21db30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DB34u;
    SET_GPR_U32(ctx, 31, 0x21DB3Cu);
    ctx->pc = 0x21DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB34u;
    // 0x21db38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DB34u, 0x21DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB3Cu;
label_21db3c:
    // 0x21db3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21db3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db40: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21DB40u;
    {
        const bool branch_taken_0x21db40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB40u;
        // 0x21db44: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21db40) {
            ctx->pc = 0x21DB5Cu;
            goto label_21db5c;
        }
    }
    ctx->pc = 0x21DB48u;
    // 0x21db48: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21db48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21db4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DB50u;
    SET_GPR_U32(ctx, 31, 0x21DB58u);
    ctx->pc = 0x21DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB50u;
    // 0x21db54: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DB50u, 0x21DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB58u;
label_21db58:
    // 0x21db58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21db58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21db5c:
    // 0x21db5c: 0xc08734c  jal         func_21CD30
    ctx->pc = 0x21DB5Cu;
    SET_GPR_U32(ctx, 31, 0x21DB64u);
    ctx->pc = 0x21DB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB5Cu;
    // 0x21db60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CD30u, 0x21DB5Cu, 0x21DB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB64u;
label_21db64:
    // 0x21db64: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21db64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21db68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21db68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21db6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21db6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21db70: 0xc08734c  jal         func_21CD30
    ctx->pc = 0x21DB70u;
    SET_GPR_U32(ctx, 31, 0x21DB78u);
    ctx->pc = 0x21DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DB70u;
    // 0x21db74: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CD30u, 0x21DB70u, 0x21DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DB78u;
label_21db78:
    // 0x21db78: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21db78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21db7c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21db7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21db80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21db80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21db84: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x21db84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21db88: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DB88u;
    {
        const bool branch_taken_0x21db88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB88u;
        // 0x21db8c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21db88) {
            ctx->pc = 0x21DB9Cu;
            goto label_21db9c;
        }
    }
    ctx->pc = 0x21DB90u;
    // 0x21db90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21db90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21db94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21DB94u;
    {
        const bool branch_taken_0x21db94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB94u;
        // 0x21db98: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21db94) {
            ctx->pc = 0x21DBA0u;
            goto label_21dba0;
        }
    }
    ctx->pc = 0x21DB9Cu;
label_21db9c:
    // 0x21db9c: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x21db9cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
label_21dba0:
    // 0x21dba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21dba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dba4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x21dba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21dba8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21dba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21dbac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x21dbacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21dbb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x21dbb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21dbb4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x21dbb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21dbb8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x21dbb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21dbbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21dbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21dbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x21DBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DBC0u;
        // 0x21dbc4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DBC8u;
}
