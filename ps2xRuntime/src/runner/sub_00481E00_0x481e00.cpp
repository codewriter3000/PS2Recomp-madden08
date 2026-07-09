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

// Function: sub_00481E00
// Address: 0x481e00 - 0x481f18
void sub_00481E00_0x481e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481E00_0x481e00");
#endif

    switch (ctx->pc) {
        case 0x481e44u: goto label_481e44;
        case 0x481e68u: goto label_481e68;
        case 0x481ea0u: goto label_481ea0;
        case 0x481eacu: goto label_481eac;
        case 0x481eccu: goto label_481ecc;
        case 0x481ee0u: goto label_481ee0;
        case 0x481eecu: goto label_481eec;
        default: break;
    }

    ctx->pc = 0x481e00u;

    // 0x481e00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x481e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x481e04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x481e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x481e08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x481e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x481e0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x481e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481e10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x481e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x481e14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x481e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481e18: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x481e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x481e1c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x481E1Cu;
    {
        const bool branch_taken_0x481e1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x481E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481E1Cu;
        // 0x481e20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481e1c) {
            ctx->pc = 0x481E2Cu;
            goto label_481e2c;
        }
    }
    ctx->pc = 0x481E24u;
    // 0x481e24: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x481E24u;
    {
        const bool branch_taken_0x481e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481E24u;
        // 0x481e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481e24) {
            ctx->pc = 0x481EF8u;
            goto label_481ef8;
        }
    }
    ctx->pc = 0x481E2Cu;
label_481e2c:
    // 0x481e2c: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x481E2Cu;
    {
        const bool branch_taken_0x481e2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x481e2c) {
            ctx->pc = 0x481E3Cu;
            goto label_481e3c;
        }
    }
    ctx->pc = 0x481E34u;
    // 0x481e34: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x481E34u;
    {
        const bool branch_taken_0x481e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481E34u;
        // 0x481e38: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481e34) {
            ctx->pc = 0x481EF4u;
            goto label_481ef4;
        }
    }
    ctx->pc = 0x481E3Cu;
label_481e3c:
    // 0x481e3c: 0xc1206d0  jal         func_481B40
    ctx->pc = 0x481E3Cu;
    SET_GPR_U32(ctx, 31, 0x481E44u);
    ctx->pc = 0x481E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481E3Cu;
    // 0x481e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B40u, 0x481E3Cu, 0x481E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481E44u;
label_481e44:
    // 0x481e44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x481e44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481e48: 0x2862001e  slti        $v0, $v1, 0x1E
    ctx->pc = 0x481e48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x481e4c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x481E4Cu;
    {
        const bool branch_taken_0x481e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481E4Cu;
        // 0x481e50: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481e4c) {
            ctx->pc = 0x481EF4u;
            goto label_481ef4;
        }
    }
    ctx->pc = 0x481E54u;
    // 0x481e54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x481e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481e58: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x481e58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x481e5c: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x481e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x481e60: 0xc11e688  jal         func_479A20
    ctx->pc = 0x481E60u;
    SET_GPR_U32(ctx, 31, 0x481E68u);
    ctx->pc = 0x481E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481E60u;
    // 0x481e64: 0x8c521d00  lw          $s2, 0x1D00($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A20u, 0x481E60u, 0x481E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481E68u;
label_481e68:
    // 0x481e68: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x481E68u;
    {
        const bool branch_taken_0x481e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481E68u;
        // 0x481e6c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481e68) {
            ctx->pc = 0x481EC0u;
            goto label_481ec0;
        }
    }
    ctx->pc = 0x481E70u;
    // 0x481e70: 0x8e221c28  lw          $v0, 0x1C28($s1)
    ctx->pc = 0x481e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7208)));
    // 0x481e74: 0x8e301c2c  lw          $s0, 0x1C2C($s1)
    ctx->pc = 0x481e74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7212)));
    // 0x481e78: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x481E78u;
    {
        const bool branch_taken_0x481e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x481e78) {
            ctx->pc = 0x481E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481E78u;
            // 0x481e7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x481E80u;
            goto label_481e80;
        }
    }
    ctx->pc = 0x481E80u;
label_481e80:
    // 0x481e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x481e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481e84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x481e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481e88: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x481e88u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x481e8c: 0x2610fffa  addiu       $s0, $s0, -0x6
    ctx->pc = 0x481e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x481e90: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x481e90u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x481e94: 0x1010  mfhi        $v0
    ctx->pc = 0x481e94u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x481e98: 0xc11e6b2  jal         func_479AC8
    ctx->pc = 0x481E98u;
    SET_GPR_U32(ctx, 31, 0x481EA0u);
    ctx->pc = 0x481E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481E98u;
    // 0x481e9c: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AC8u, 0x481E98u, 0x481EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481EA0u;
label_481ea0:
    // 0x481ea0: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x481ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x481ea4: 0xc11e6b2  jal         func_479AC8
    ctx->pc = 0x481EA4u;
    SET_GPR_U32(ctx, 31, 0x481EACu);
    ctx->pc = 0x481EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481EA4u;
    // 0x481ea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AC8u, 0x481EA4u, 0x481EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481EACu;
label_481eac:
    // 0x481eac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x481eacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x481eb0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x481EB0u;
    {
        const bool branch_taken_0x481eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x481eb0) {
            ctx->pc = 0x481EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481EB0u;
            // 0x481eb4: 0x250982a  slt         $s3, $s2, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x481EB8u;
            goto label_481eb8;
        }
    }
    ctx->pc = 0x481EB8u;
label_481eb8:
    // 0x481eb8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x481EB8u;
    {
        const bool branch_taken_0x481eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481EB8u;
        // 0x481ebc: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481eb8) {
            ctx->pc = 0x481EF4u;
            goto label_481ef4;
        }
    }
    ctx->pc = 0x481EC0u;
label_481ec0:
    // 0x481ec0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x481ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481ec4: 0xc11e6b2  jal         func_479AC8
    ctx->pc = 0x481EC4u;
    SET_GPR_U32(ctx, 31, 0x481ECCu);
    ctx->pc = 0x481EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481EC4u;
    // 0x481ec8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AC8u, 0x481EC4u, 0x481ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481ECCu;
label_481ecc:
    // 0x481ecc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x481eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x481ed0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x481ED0u;
    {
        const bool branch_taken_0x481ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x481ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481ED0u;
        // 0x481ed4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481ed0) {
            ctx->pc = 0x481EF8u;
            goto label_481ef8;
        }
    }
    ctx->pc = 0x481ED8u;
    // 0x481ed8: 0xc11e6b2  jal         func_479AC8
    ctx->pc = 0x481ED8u;
    SET_GPR_U32(ctx, 31, 0x481EE0u);
    ctx->pc = 0x481EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481ED8u;
    // 0x481edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AC8u, 0x481ED8u, 0x481EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481EE0u;
label_481ee0:
    // 0x481ee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x481ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481ee4: 0xc11e690  jal         func_479A40
    ctx->pc = 0x481EE4u;
    SET_GPR_U32(ctx, 31, 0x481EECu);
    ctx->pc = 0x481EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481EE4u;
    // 0x481ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A40u, 0x481EE4u, 0x481EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481EECu;
label_481eec:
    // 0x481eec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x481eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x481ef0: 0x250802a  slt         $s0, $s2, $s0
    ctx->pc = 0x481ef0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_481ef4:
    // 0x481ef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x481ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_481ef8:
    // 0x481ef8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x481ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x481efc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x481efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x481f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x481f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481f04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x481f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x481F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481F0Cu;
        // 0x481f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481F14u;
    // 0x481f14: 0x0  nop
    ctx->pc = 0x481f14u;
    // NOP
}
