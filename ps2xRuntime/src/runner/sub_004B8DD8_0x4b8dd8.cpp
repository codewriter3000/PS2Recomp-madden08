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

// Function: sub_004B8DD8
// Address: 0x4b8dd8 - 0x4b8fa0
void sub_004B8DD8_0x4b8dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8DD8_0x4b8dd8");
#endif

    switch (ctx->pc) {
        case 0x4b8dd8u: goto label_4b8dd8;
        case 0x4b8ddcu: goto label_4b8ddc;
        case 0x4b8de0u: goto label_4b8de0;
        case 0x4b8de4u: goto label_4b8de4;
        case 0x4b8de8u: goto label_4b8de8;
        case 0x4b8decu: goto label_4b8dec;
        case 0x4b8df0u: goto label_4b8df0;
        case 0x4b8df4u: goto label_4b8df4;
        case 0x4b8df8u: goto label_4b8df8;
        case 0x4b8dfcu: goto label_4b8dfc;
        case 0x4b8e00u: goto label_4b8e00;
        case 0x4b8e04u: goto label_4b8e04;
        case 0x4b8e08u: goto label_4b8e08;
        case 0x4b8e0cu: goto label_4b8e0c;
        case 0x4b8e10u: goto label_4b8e10;
        case 0x4b8e14u: goto label_4b8e14;
        case 0x4b8e18u: goto label_4b8e18;
        case 0x4b8e1cu: goto label_4b8e1c;
        case 0x4b8e20u: goto label_4b8e20;
        case 0x4b8e24u: goto label_4b8e24;
        case 0x4b8e28u: goto label_4b8e28;
        case 0x4b8e2cu: goto label_4b8e2c;
        case 0x4b8e30u: goto label_4b8e30;
        case 0x4b8e34u: goto label_4b8e34;
        case 0x4b8e38u: goto label_4b8e38;
        case 0x4b8e3cu: goto label_4b8e3c;
        case 0x4b8e40u: goto label_4b8e40;
        case 0x4b8e44u: goto label_4b8e44;
        case 0x4b8e48u: goto label_4b8e48;
        case 0x4b8e4cu: goto label_4b8e4c;
        case 0x4b8e50u: goto label_4b8e50;
        case 0x4b8e54u: goto label_4b8e54;
        case 0x4b8e58u: goto label_4b8e58;
        case 0x4b8e5cu: goto label_4b8e5c;
        case 0x4b8e60u: goto label_4b8e60;
        case 0x4b8e64u: goto label_4b8e64;
        case 0x4b8e68u: goto label_4b8e68;
        case 0x4b8e6cu: goto label_4b8e6c;
        case 0x4b8e70u: goto label_4b8e70;
        case 0x4b8e74u: goto label_4b8e74;
        case 0x4b8e78u: goto label_4b8e78;
        case 0x4b8e7cu: goto label_4b8e7c;
        case 0x4b8e80u: goto label_4b8e80;
        case 0x4b8e84u: goto label_4b8e84;
        case 0x4b8e88u: goto label_4b8e88;
        case 0x4b8e8cu: goto label_4b8e8c;
        case 0x4b8e90u: goto label_4b8e90;
        case 0x4b8e94u: goto label_4b8e94;
        case 0x4b8e98u: goto label_4b8e98;
        case 0x4b8e9cu: goto label_4b8e9c;
        case 0x4b8ea0u: goto label_4b8ea0;
        case 0x4b8ea4u: goto label_4b8ea4;
        case 0x4b8ea8u: goto label_4b8ea8;
        case 0x4b8eacu: goto label_4b8eac;
        case 0x4b8eb0u: goto label_4b8eb0;
        case 0x4b8eb4u: goto label_4b8eb4;
        case 0x4b8eb8u: goto label_4b8eb8;
        case 0x4b8ebcu: goto label_4b8ebc;
        case 0x4b8ec0u: goto label_4b8ec0;
        case 0x4b8ec4u: goto label_4b8ec4;
        case 0x4b8ec8u: goto label_4b8ec8;
        case 0x4b8eccu: goto label_4b8ecc;
        case 0x4b8ed0u: goto label_4b8ed0;
        case 0x4b8ed4u: goto label_4b8ed4;
        case 0x4b8ed8u: goto label_4b8ed8;
        case 0x4b8edcu: goto label_4b8edc;
        case 0x4b8ee0u: goto label_4b8ee0;
        case 0x4b8ee4u: goto label_4b8ee4;
        case 0x4b8ee8u: goto label_4b8ee8;
        case 0x4b8eecu: goto label_4b8eec;
        case 0x4b8ef0u: goto label_4b8ef0;
        case 0x4b8ef4u: goto label_4b8ef4;
        case 0x4b8ef8u: goto label_4b8ef8;
        case 0x4b8efcu: goto label_4b8efc;
        case 0x4b8f00u: goto label_4b8f00;
        case 0x4b8f04u: goto label_4b8f04;
        case 0x4b8f08u: goto label_4b8f08;
        case 0x4b8f0cu: goto label_4b8f0c;
        case 0x4b8f10u: goto label_4b8f10;
        case 0x4b8f14u: goto label_4b8f14;
        case 0x4b8f18u: goto label_4b8f18;
        case 0x4b8f1cu: goto label_4b8f1c;
        case 0x4b8f20u: goto label_4b8f20;
        case 0x4b8f24u: goto label_4b8f24;
        case 0x4b8f28u: goto label_4b8f28;
        case 0x4b8f2cu: goto label_4b8f2c;
        case 0x4b8f30u: goto label_4b8f30;
        case 0x4b8f34u: goto label_4b8f34;
        case 0x4b8f38u: goto label_4b8f38;
        case 0x4b8f3cu: goto label_4b8f3c;
        case 0x4b8f40u: goto label_4b8f40;
        case 0x4b8f44u: goto label_4b8f44;
        case 0x4b8f48u: goto label_4b8f48;
        case 0x4b8f4cu: goto label_4b8f4c;
        case 0x4b8f50u: goto label_4b8f50;
        case 0x4b8f54u: goto label_4b8f54;
        case 0x4b8f58u: goto label_4b8f58;
        case 0x4b8f5cu: goto label_4b8f5c;
        case 0x4b8f60u: goto label_4b8f60;
        case 0x4b8f64u: goto label_4b8f64;
        case 0x4b8f68u: goto label_4b8f68;
        case 0x4b8f6cu: goto label_4b8f6c;
        case 0x4b8f70u: goto label_4b8f70;
        case 0x4b8f74u: goto label_4b8f74;
        case 0x4b8f78u: goto label_4b8f78;
        case 0x4b8f7cu: goto label_4b8f7c;
        case 0x4b8f80u: goto label_4b8f80;
        case 0x4b8f84u: goto label_4b8f84;
        case 0x4b8f88u: goto label_4b8f88;
        case 0x4b8f8cu: goto label_4b8f8c;
        case 0x4b8f90u: goto label_4b8f90;
        case 0x4b8f94u: goto label_4b8f94;
        case 0x4b8f98u: goto label_4b8f98;
        case 0x4b8f9cu: goto label_4b8f9c;
        default: break;
    }

    ctx->pc = 0x4b8dd8u;

label_4b8dd8:
    // 0x4b8dd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b8dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4b8ddc:
    // 0x4b8ddc: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x4b8ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4b8de0:
    // 0x4b8de0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b8de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4b8de4:
    // 0x4b8de4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b8de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4b8de8:
    // 0x4b8de8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4b8de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b8dec:
    // 0x4b8dec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b8decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4b8df0:
    // 0x4b8df0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b8df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b8df4:
    // 0x4b8df4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b8df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4b8df8:
    // 0x4b8df8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b8df8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8dfc:
    // 0x4b8dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8e00:
    // 0x4b8e00: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
label_4b8e04:
    if (ctx->pc == 0x4B8E04u) {
        ctx->pc = 0x4B8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E00u;
        // 0x4b8e04: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8E08u;
        goto label_4b8e08;
    }
    ctx->pc = 0x4B8E00u;
    {
        const bool branch_taken_0x4b8e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E00u;
        // 0x4b8e04: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8e00) {
            ctx->pc = 0x4B8F40u;
            goto label_4b8f40;
        }
    }
    ctx->pc = 0x4B8E08u;
label_4b8e08:
    // 0x4b8e08: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b8e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_4b8e0c:
    // 0x4b8e0c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x4b8e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_4b8e10:
    // 0x4b8e10: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x4b8e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
label_4b8e14:
    // 0x4b8e14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b8e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4b8e18:
    // 0x4b8e18: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b8e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4b8e1c:
    // 0x4b8e1c: 0x800008  jr          $a0
label_4b8e20:
    if (ctx->pc == 0x4B8E20u) {
        ctx->pc = 0x4B8E24u;
        goto label_4b8e24;
    }
    ctx->pc = 0x4B8E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B8E24u: goto label_4b8e24;
            case 0x4B8E5Cu: goto label_4b8e5c;
            case 0x4B8E94u: goto label_4b8e94;
            case 0x4B8ECCu: goto label_4b8ecc;
            case 0x4B8F04u: goto label_4b8f04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8E1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B8E24u;
label_4b8e24:
    // 0x4b8e24: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8e28:
    // 0x4b8e28: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x4b8e28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4b8e2c:
    // 0x4b8e2c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x4b8e2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b8e30:
    // 0x4b8e30: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8e34:
    // 0x4b8e34: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4b8e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4b8e38:
    // 0x4b8e38: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x4b8e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b8e3c:
    // 0x4b8e3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4b8e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4b8e40:
    // 0x4b8e40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b8e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b8e44:
    // 0x4b8e44: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4b8e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b8e48:
    // 0x4b8e48: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4b8e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4b8e4c:
    // 0x4b8e4c: 0x40f809  jalr        $v0
label_4b8e50:
    if (ctx->pc == 0x4B8E50u) {
        ctx->pc = 0x4B8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E4Cu;
        // 0x4b8e50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8E54u;
        goto label_4b8e54;
    }
    ctx->pc = 0x4B8E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8E54u);
        ctx->pc = 0x4B8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E4Cu;
        // 0x4b8e50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8E4Cu, 0x4B8E54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8E54u;
label_4b8e54:
    // 0x4b8e54: 0x1000003a  b           . + 4 + (0x3A << 2)
label_4b8e58:
    if (ctx->pc == 0x4B8E58u) {
        ctx->pc = 0x4B8E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E54u;
        // 0x4b8e58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8E5Cu;
        goto label_4b8e5c;
    }
    ctx->pc = 0x4B8E54u;
    {
        const bool branch_taken_0x4b8e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E54u;
        // 0x4b8e58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8e54) {
            ctx->pc = 0x4B8F40u;
            goto label_4b8f40;
        }
    }
    ctx->pc = 0x4B8E5Cu;
label_4b8e5c:
    // 0x4b8e5c: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8e60:
    // 0x4b8e60: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x4b8e60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4b8e64:
    // 0x4b8e64: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x4b8e64u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b8e68:
    // 0x4b8e68: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b8e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8e6c:
    // 0x4b8e6c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4b8e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4b8e70:
    // 0x4b8e70: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x4b8e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b8e74:
    // 0x4b8e74: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4b8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4b8e78:
    // 0x4b8e78: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b8e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b8e7c:
    // 0x4b8e7c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4b8e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b8e80:
    // 0x4b8e80: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4b8e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4b8e84:
    // 0x4b8e84: 0x40f809  jalr        $v0
label_4b8e88:
    if (ctx->pc == 0x4B8E88u) {
        ctx->pc = 0x4B8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E84u;
        // 0x4b8e88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8E8Cu;
        goto label_4b8e8c;
    }
    ctx->pc = 0x4B8E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8E8Cu);
        ctx->pc = 0x4B8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E84u;
        // 0x4b8e88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8E84u, 0x4B8E8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8E8Cu;
label_4b8e8c:
    // 0x4b8e8c: 0x1000002c  b           . + 4 + (0x2C << 2)
label_4b8e90:
    if (ctx->pc == 0x4B8E90u) {
        ctx->pc = 0x4B8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E8Cu;
        // 0x4b8e90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8E94u;
        goto label_4b8e94;
    }
    ctx->pc = 0x4B8E8Cu;
    {
        const bool branch_taken_0x4b8e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8E8Cu;
        // 0x4b8e90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8e8c) {
            ctx->pc = 0x4B8F40u;
            goto label_4b8f40;
        }
    }
    ctx->pc = 0x4B8E94u;
label_4b8e94:
    // 0x4b8e94: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8e98:
    // 0x4b8e98: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x4b8e98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4b8e9c:
    // 0x4b8e9c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x4b8e9cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b8ea0:
    // 0x4b8ea0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b8ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8ea4:
    // 0x4b8ea4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4b8ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4b8ea8:
    // 0x4b8ea8: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x4b8ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b8eac:
    // 0x4b8eac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4b8eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4b8eb0:
    // 0x4b8eb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b8eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b8eb4:
    // 0x4b8eb4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4b8eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b8eb8:
    // 0x4b8eb8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x4b8eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_4b8ebc:
    // 0x4b8ebc: 0x40f809  jalr        $v0
label_4b8ec0:
    if (ctx->pc == 0x4B8EC0u) {
        ctx->pc = 0x4B8EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EBCu;
        // 0x4b8ec0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8EC4u;
        goto label_4b8ec4;
    }
    ctx->pc = 0x4B8EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8EC4u);
        ctx->pc = 0x4B8EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EBCu;
        // 0x4b8ec0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8EBCu, 0x4B8EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8EC4u;
label_4b8ec4:
    // 0x4b8ec4: 0x1000001e  b           . + 4 + (0x1E << 2)
label_4b8ec8:
    if (ctx->pc == 0x4B8EC8u) {
        ctx->pc = 0x4B8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EC4u;
        // 0x4b8ec8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8ECCu;
        goto label_4b8ecc;
    }
    ctx->pc = 0x4B8EC4u;
    {
        const bool branch_taken_0x4b8ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EC4u;
        // 0x4b8ec8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8ec4) {
            ctx->pc = 0x4B8F40u;
            goto label_4b8f40;
        }
    }
    ctx->pc = 0x4B8ECCu;
label_4b8ecc:
    // 0x4b8ecc: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8ed0:
    // 0x4b8ed0: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x4b8ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4b8ed4:
    // 0x4b8ed4: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x4b8ed4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b8ed8:
    // 0x4b8ed8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b8ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8edc:
    // 0x4b8edc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4b8edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4b8ee0:
    // 0x4b8ee0: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x4b8ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b8ee4:
    // 0x4b8ee4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4b8ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4b8ee8:
    // 0x4b8ee8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b8ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b8eec:
    // 0x4b8eec: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4b8eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b8ef0:
    // 0x4b8ef0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4b8ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_4b8ef4:
    // 0x4b8ef4: 0x40f809  jalr        $v0
label_4b8ef8:
    if (ctx->pc == 0x4B8EF8u) {
        ctx->pc = 0x4B8EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EF4u;
        // 0x4b8ef8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8EFCu;
        goto label_4b8efc;
    }
    ctx->pc = 0x4B8EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8EFCu);
        ctx->pc = 0x4B8EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EF4u;
        // 0x4b8ef8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8EF4u, 0x4B8EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8EFCu;
label_4b8efc:
    // 0x4b8efc: 0x10000010  b           . + 4 + (0x10 << 2)
label_4b8f00:
    if (ctx->pc == 0x4B8F00u) {
        ctx->pc = 0x4B8F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EFCu;
        // 0x4b8f00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F04u;
        goto label_4b8f04;
    }
    ctx->pc = 0x4B8EFCu;
    {
        const bool branch_taken_0x4b8efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8EFCu;
        // 0x4b8f00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8efc) {
            ctx->pc = 0x4B8F40u;
            goto label_4b8f40;
        }
    }
    ctx->pc = 0x4B8F04u;
label_4b8f04:
    // 0x4b8f04: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8f08:
    // 0x4b8f08: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x4b8f08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4b8f0c:
    // 0x4b8f0c: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x4b8f0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b8f10:
    // 0x4b8f10: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8f14:
    // 0x4b8f14: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4b8f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4b8f18:
    // 0x4b8f18: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x4b8f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4b8f1c:
    // 0x4b8f1c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4b8f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4b8f20:
    // 0x4b8f20: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b8f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b8f24:
    // 0x4b8f24: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4b8f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_4b8f28:
    // 0x4b8f28: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x4b8f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_4b8f2c:
    // 0x4b8f2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_4b8f30:
    if (ctx->pc == 0x4B8F30u) {
        ctx->pc = 0x4B8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F2Cu;
        // 0x4b8f30: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F34u;
        goto label_4b8f34;
    }
    ctx->pc = 0x4B8F2Cu;
    {
        const bool branch_taken_0x4b8f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F2Cu;
        // 0x4b8f30: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8f2c) {
            ctx->pc = 0x4B8F40u;
            goto label_4b8f40;
        }
    }
    ctx->pc = 0x4B8F34u;
label_4b8f34:
    // 0x4b8f34: 0x40f809  jalr        $v0
label_4b8f38:
    if (ctx->pc == 0x4B8F38u) {
        ctx->pc = 0x4B8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F34u;
        // 0x4b8f38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F3Cu;
        goto label_4b8f3c;
    }
    ctx->pc = 0x4B8F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8F3Cu);
        ctx->pc = 0x4B8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F34u;
        // 0x4b8f38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8F34u, 0x4B8F3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8F3Cu;
label_4b8f3c:
    // 0x4b8f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b8f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4b8f40:
    // 0x4b8f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b8f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b8f44:
    // 0x4b8f44: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_4b8f48:
    if (ctx->pc == 0x4B8F48u) {
        ctx->pc = 0x4B8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F44u;
        // 0x4b8f48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F4Cu;
        goto label_4b8f4c;
    }
    ctx->pc = 0x4B8F44u;
    {
        const bool branch_taken_0x4b8f44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F44u;
        // 0x4b8f48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8f44) {
            ctx->pc = 0x4B8F6Cu;
            goto label_4b8f6c;
        }
    }
    ctx->pc = 0x4B8F4Cu;
label_4b8f4c:
    // 0x4b8f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b8f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8f50:
    // 0x4b8f50: 0xc12dff2  jal         func_4B7FC8
label_4b8f54:
    if (ctx->pc == 0x4B8F54u) {
        ctx->pc = 0x4B8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F50u;
        // 0x4b8f54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F58u;
        goto label_4b8f58;
    }
    ctx->pc = 0x4B8F50u;
    SET_GPR_U32(ctx, 31, 0x4B8F58u);
    ctx->pc = 0x4B8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8F50u;
    // 0x4b8f54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7FC8u, 0x4B8F50u, 0x4B8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8F58u;
label_4b8f58:
    // 0x4b8f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b8f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8f5c:
    // 0x4b8f5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b8f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8f60:
    // 0x4b8f60: 0xc12e00e  jal         func_4B8038
label_4b8f64:
    if (ctx->pc == 0x4B8F64u) {
        ctx->pc = 0x4B8F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F60u;
        // 0x4b8f64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F68u;
        goto label_4b8f68;
    }
    ctx->pc = 0x4B8F60u;
    SET_GPR_U32(ctx, 31, 0x4B8F68u);
    ctx->pc = 0x4B8F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8F60u;
    // 0x4b8f64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B8F60u, 0x4B8F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8F68u;
label_4b8f68:
    // 0x4b8f68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4b8f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b8f6c:
    // 0x4b8f6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b8f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b8f70:
    // 0x4b8f70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b8f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b8f74:
    // 0x4b8f74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b8f74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8f78:
    // 0x4b8f78: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b8f78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b8f7c:
    // 0x4b8f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8f80:
    // 0x4b8f80: 0x3e00008  jr          $ra
label_4b8f84:
    if (ctx->pc == 0x4B8F84u) {
        ctx->pc = 0x4B8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F80u;
        // 0x4b8f84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F88u;
        goto label_4b8f88;
    }
    ctx->pc = 0x4B8F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F80u;
        // 0x4b8f84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8F88u;
label_4b8f88:
    // 0x4b8f88: 0x3e00008  jr          $ra
label_4b8f8c:
    if (ctx->pc == 0x4B8F8Cu) {
        ctx->pc = 0x4B8F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F88u;
        // 0x4b8f8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F90u;
        goto label_4b8f90;
    }
    ctx->pc = 0x4B8F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F88u;
        // 0x4b8f8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8F90u;
label_4b8f90:
    // 0x4b8f90: 0x3e00008  jr          $ra
label_4b8f94:
    if (ctx->pc == 0x4B8F94u) {
        ctx->pc = 0x4B8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F90u;
        // 0x4b8f94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8F98u;
        goto label_4b8f98;
    }
    ctx->pc = 0x4B8F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F90u;
        // 0x4b8f94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8F98u;
label_4b8f98:
    // 0x4b8f98: 0x3e00008  jr          $ra
label_4b8f9c:
    if (ctx->pc == 0x4B8F9Cu) {
        ctx->pc = 0x4B8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F98u;
        // 0x4b8f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8FA0u;
        goto label_fallthrough_0x4b8f98;
    }
    ctx->pc = 0x4B8F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8F98u;
        // 0x4b8f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4b8f98:
    ctx->pc = 0x4B8FA0u;
}
