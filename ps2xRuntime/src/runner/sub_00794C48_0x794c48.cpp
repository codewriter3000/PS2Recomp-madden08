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

// Function: sub_00794C48
// Address: 0x794c48 - 0x794d30
void sub_00794C48_0x794c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794C48_0x794c48");
#endif

    switch (ctx->pc) {
        case 0x794c68u: goto label_794c68;
        case 0x794d0cu: goto label_794d0c;
        default: break;
    }

    ctx->pc = 0x794c48u;

    // 0x794c48: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x794c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x794c4c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x794c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x794c50: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x794c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x794c54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x794c54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794c58: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794c5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x794c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794c60: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794C60u;
    SET_GPR_U32(ctx, 31, 0x794C68u);
    ctx->pc = 0x794C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794C60u;
    // 0x794c64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794C60u, 0x794C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794C68u;
label_794c68:
    // 0x794c68: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794c6c: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794c70: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x794c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x794c74: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x794c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x794c78: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x794C78u;
    {
        const bool branch_taken_0x794c78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x794C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794C78u;
        // 0x794c7c: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794c78) {
            ctx->pc = 0x794C94u;
            goto label_794c94;
        }
    }
    ctx->pc = 0x794C80u;
    // 0x794c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x794c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794c84: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x794C84u;
    {
        const bool branch_taken_0x794c84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x794C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794C84u;
        // 0x794c88: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794c84) {
            ctx->pc = 0x794CC8u;
            goto label_794cc8;
        }
    }
    ctx->pc = 0x794C8Cu;
    // 0x794c8c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x794C8Cu;
    {
        const bool branch_taken_0x794c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794C8Cu;
        // 0x794c90: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794c8c) {
            ctx->pc = 0x794D1Cu;
            goto label_794d1c;
        }
    }
    ctx->pc = 0x794C94u;
label_794c94:
    // 0x794c94: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794c98: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x794c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x794c9c: 0x80830168  lb          $v1, 0x168($a0)
    ctx->pc = 0x794c9cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x950360u));
    // 0x794ca0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x794CA0u;
    {
        const bool branch_taken_0x794ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794CA0u;
        // 0x794ca4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794ca0) {
            ctx->pc = 0x794CB0u;
            goto label_794cb0;
        }
    }
    ctx->pc = 0x794CA8u;
    // 0x794ca8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x794CA8u;
    {
        const bool branch_taken_0x794ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794CA8u;
        // 0x794cac: 0xa7b00026  sh          $s0, 0x26($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794ca8) {
            ctx->pc = 0x794CF4u;
            goto label_794cf4;
        }
    }
    ctx->pc = 0x794CB0u;
label_794cb0:
    // 0x794cb0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794cb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x794cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794cb8: 0x24430800  addiu       $v1, $v0, 0x800
    ctx->pc = 0x794cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x794cbc: 0xa4500800  sh          $s0, 0x800($v0)
    ctx->pc = 0x794cbcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x950800u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950800u, _value); } while (0);
    // 0x794cc0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x794CC0u;
    {
        const bool branch_taken_0x794cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794CC0u;
        // 0x794cc4: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794cc0) {
            ctx->pc = 0x794CF4u;
            goto label_794cf4;
        }
    }
    ctx->pc = 0x794CC8u;
label_794cc8:
    // 0x794cc8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794ccc: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x794cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x794cd0: 0x80830168  lb          $v1, 0x168($a0)
    ctx->pc = 0x794cd0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x950360u));
    // 0x794cd4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x794CD4u;
    {
        const bool branch_taken_0x794cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794CD4u;
        // 0x794cd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794cd4) {
            ctx->pc = 0x794CE4u;
            goto label_794ce4;
        }
    }
    ctx->pc = 0x794CDCu;
    // 0x794cdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x794CDCu;
    {
        const bool branch_taken_0x794cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794CDCu;
        // 0x794ce0: 0xa7b00028  sh          $s0, 0x28($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794cdc) {
            ctx->pc = 0x794CF4u;
            goto label_794cf4;
        }
    }
    ctx->pc = 0x794CE4u;
label_794ce4:
    // 0x794ce4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794ce8: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x794ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x794cec: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x794cecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x95080Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95080Cu, _value); } while (0);
    // 0x794cf0: 0xa4500008  sh          $s0, 0x8($v0)
    ctx->pc = 0x794cf0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x950808u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950808u, _value); } while (0);
label_794cf4:
    // 0x794cf4: 0x24a201f8  addiu       $v0, $a1, 0x1F8
    ctx->pc = 0x794cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
    // 0x794cf8: 0x80430168  lb          $v1, 0x168($v0)
    ctx->pc = 0x794cf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 360)));
    // 0x794cfc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x794CFCu;
    {
        const bool branch_taken_0x794cfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794CFCu;
        // 0x794d00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794cfc) {
            ctx->pc = 0x794D18u;
            goto label_794d18;
        }
    }
    ctx->pc = 0x794D04u;
    // 0x794d04: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x794D04u;
    SET_GPR_U32(ctx, 31, 0x794D0Cu);
    ctx->pc = 0x794D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794D04u;
    // 0x794d08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x794D04u, 0x794D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794D0Cu;
label_794d0c:
    // 0x794d0c: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794d10: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794d14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794d14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_794d18:
    // 0x794d18: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x794d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_794d1c:
    // 0x794d1c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x794d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x794d20: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794d24: 0x3e00008  jr          $ra
    ctx->pc = 0x794D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D24u;
        // 0x794d28: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794D2Cu;
    // 0x794d2c: 0x0  nop
    ctx->pc = 0x794d2cu;
    // NOP
}
