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

// Function: sub_0067BB60
// Address: 0x67bb60 - 0x67bbf0
void sub_0067BB60_0x67bb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067BB60_0x67bb60");
#endif

    switch (ctx->pc) {
        case 0x67bb60u: goto label_67bb60;
        case 0x67bb64u: goto label_67bb64;
        case 0x67bb68u: goto label_67bb68;
        case 0x67bb6cu: goto label_67bb6c;
        case 0x67bb70u: goto label_67bb70;
        case 0x67bb74u: goto label_67bb74;
        case 0x67bb78u: goto label_67bb78;
        case 0x67bb7cu: goto label_67bb7c;
        case 0x67bb80u: goto label_67bb80;
        case 0x67bb84u: goto label_67bb84;
        case 0x67bb88u: goto label_67bb88;
        case 0x67bb8cu: goto label_67bb8c;
        case 0x67bb90u: goto label_67bb90;
        case 0x67bb94u: goto label_67bb94;
        case 0x67bb98u: goto label_67bb98;
        case 0x67bb9cu: goto label_67bb9c;
        case 0x67bba0u: goto label_67bba0;
        case 0x67bba4u: goto label_67bba4;
        case 0x67bba8u: goto label_67bba8;
        case 0x67bbacu: goto label_67bbac;
        case 0x67bbb0u: goto label_67bbb0;
        case 0x67bbb4u: goto label_67bbb4;
        case 0x67bbb8u: goto label_67bbb8;
        case 0x67bbbcu: goto label_67bbbc;
        case 0x67bbc0u: goto label_67bbc0;
        case 0x67bbc4u: goto label_67bbc4;
        case 0x67bbc8u: goto label_67bbc8;
        case 0x67bbccu: goto label_67bbcc;
        case 0x67bbd0u: goto label_67bbd0;
        case 0x67bbd4u: goto label_67bbd4;
        case 0x67bbd8u: goto label_67bbd8;
        case 0x67bbdcu: goto label_67bbdc;
        case 0x67bbe0u: goto label_67bbe0;
        case 0x67bbe4u: goto label_67bbe4;
        case 0x67bbe8u: goto label_67bbe8;
        case 0x67bbecu: goto label_67bbec;
        default: break;
    }

    ctx->pc = 0x67bb60u;

label_67bb60:
    // 0x67bb60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x67bb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_67bb64:
    // 0x67bb64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67bb64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_67bb68:
    // 0x67bb68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x67bb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_67bb6c:
    // 0x67bb6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x67bb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_67bb70:
    // 0x67bb70: 0x313000ff  andi        $s0, $t1, 0xFF
    ctx->pc = 0x67bb70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_67bb74:
    // 0x67bb74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x67bb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_67bb78:
    // 0x67bb78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x67bb78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_67bb7c:
    // 0x67bb7c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x67bb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_67bb80:
    // 0x67bb80: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x67bb80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_67bb84:
    // 0x67bb84: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x67bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_67bb88:
    // 0x67bb88: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x67bb88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_67bb8c:
    // 0x67bb8c: 0x9384a5c4  lbu         $a0, -0x5A3C($gp)
    ctx->pc = 0x67bb8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944196)));
label_67bb90:
    // 0x67bb90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67bb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_67bb94:
    // 0x67bb94: 0x40f809  jalr        $v0
label_67bb98:
    if (ctx->pc == 0x67BB98u) {
        ctx->pc = 0x67BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BB94u;
        // 0x67bb98: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67BB9Cu;
        goto label_67bb9c;
    }
    ctx->pc = 0x67BB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x67BB9Cu);
        ctx->pc = 0x67BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BB94u;
        // 0x67bb98: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67BB94u, 0x67BB9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x67BB9Cu;
label_67bb9c:
    // 0x67bb9c: 0x8f84a5c4  lw          $a0, -0x5A3C($gp)
    ctx->pc = 0x67bb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944196)));
label_67bba0:
    // 0x67bba0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67bba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_67bba4:
    // 0x67bba4: 0x8c6328cc  lw          $v1, 0x28CC($v1)
    ctx->pc = 0x67bba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10444)));
label_67bba8:
    // 0x67bba8: 0x2048026  xor         $s0, $s0, $a0
    ctx->pc = 0x67bba8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 4));
label_67bbac:
    // 0x67bbac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67bbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67bbb0:
    // 0x67bbb0: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x67bbb0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_67bbb4:
    // 0x67bbb4: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x67bbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
label_67bbb8:
    // 0x67bbb8: 0xa0700014  sb          $s0, 0x14($v1)
    ctx->pc = 0x67bbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 16));
label_67bbbc:
    // 0x67bbbc: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x67bbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
label_67bbc0:
    // 0x67bbc0: 0xac72000c  sw          $s2, 0xC($v1)
    ctx->pc = 0x67bbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 18));
label_67bbc4:
    // 0x67bbc4: 0xac730010  sw          $s3, 0x10($v1)
    ctx->pc = 0x67bbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 19));
label_67bbc8:
    // 0x67bbc8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x67bbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_67bbcc:
    // 0x67bbcc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x67bbccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_67bbd0:
    // 0x67bbd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67bbd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67bbd4:
    // 0x67bbd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x67bbd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67bbd8:
    // 0x67bbd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x67bbd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67bbdc:
    // 0x67bbdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x67bbdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_67bbe0:
    // 0x67bbe0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x67bbe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_67bbe4:
    // 0x67bbe4: 0x3e00008  jr          $ra
label_67bbe8:
    if (ctx->pc == 0x67BBE8u) {
        ctx->pc = 0x67BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BBE4u;
        // 0x67bbe8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67BBECu;
        goto label_67bbec;
    }
    ctx->pc = 0x67BBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BBE4u;
        // 0x67bbe8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67BBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67BBECu;
label_67bbec:
    // 0x67bbec: 0x0  nop
    ctx->pc = 0x67bbecu;
    // NOP
}
