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

// Function: sub_0048DB58
// Address: 0x48db58 - 0x48dc20
void sub_0048DB58_0x48db58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048DB58_0x48db58");
#endif

    switch (ctx->pc) {
        case 0x48db90u: goto label_48db90;
        case 0x48dbc0u: goto label_48dbc0;
        case 0x48dc10u: goto label_48dc10;
        default: break;
    }

    ctx->pc = 0x48db58u;

label_48db58:
    // 0x48db58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x48db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x48db5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x48db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x48db60: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x48db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x48db64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48db64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48db68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x48db68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48db6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x48db6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x48db70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x48db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x48db74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x48db74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48db78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x48db78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x48db7c: 0x3113ffff  andi        $s3, $t0, 0xFFFF
    ctx->pc = 0x48db7cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x48db80: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x48db80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48db84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48db84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48db88: 0xc1236d4  jal         func_48DB50
    ctx->pc = 0x48DB88u;
    SET_GPR_U32(ctx, 31, 0x48DB90u);
    ctx->pc = 0x48DB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DB88u;
    // 0x48db8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DB50u, 0x48DB88u, 0x48DB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DB90u;
label_48db90:
    // 0x48db90: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x48DB90u;
    {
        const bool branch_taken_0x48db90 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DB90u;
        // 0x48db94: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48db90) {
            ctx->pc = 0x48DBC0u;
            goto label_48dbc0;
        }
    }
    ctx->pc = 0x48DB98u;
    // 0x48db98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48db98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48db9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x48db9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x48dba0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x48dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x48dba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48dba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dba8: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x48dba8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x48dbac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x48dbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dbb0: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x48dbb0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x48dbb4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x48dbb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dbb8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x48DBB8u;
    SET_GPR_U32(ctx, 31, 0x48DBC0u);
    ctx->pc = 0x48DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DBB8u;
    // 0x48dbbc: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x48DBB8u, 0x48DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DBC0u;
label_48dbc0:
    // 0x48dbc0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x48dbc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48dbc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x48dbc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dbc8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x48dbc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48dbcc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x48dbccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48dbd0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x48dbd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48dbd4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x48dbd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48dbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48dbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x48DBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DBDCu;
        // 0x48dbe0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DBE4u;
    // 0x48dbe4: 0x0  nop
    ctx->pc = 0x48dbe4u;
    // NOP
    // 0x48dbe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48dbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48dbec: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x48dbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dbf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48dbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48dbf4: 0x2d290002  sltiu       $t1, $t1, 0x2
    ctx->pc = 0x48dbf4u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48dbf8: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x48DBF8u;
    {
        const bool branch_taken_0x48dbf8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DBF8u;
        // 0x48dbfc: 0x30a8ffff  andi        $t0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dbf8) {
            ctx->pc = 0x48DC10u;
            goto label_48dc10;
        }
    }
    ctx->pc = 0x48DC00u;
    // 0x48dc00: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x48dc00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc04: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x48dc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc08: 0xc1236d6  jal         func_48DB58
    ctx->pc = 0x48DC08u;
    SET_GPR_U32(ctx, 31, 0x48DC10u);
    ctx->pc = 0x48DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DC08u;
    // 0x48dc0c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DB58u;
    goto label_48db58;
    ctx->pc = 0x48DC10u;
label_48dc10:
    // 0x48dc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48dc14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x48dc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc18: 0x3e00008  jr          $ra
    ctx->pc = 0x48DC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DC18u;
        // 0x48dc1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DC20u;
}
