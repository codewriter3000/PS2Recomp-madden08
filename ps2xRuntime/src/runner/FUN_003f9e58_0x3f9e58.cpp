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

// Function: FUN_003f9e58
// Address: 0x3f9e58 - 0x3f9f88
void FUN_003f9e58_0x3f9e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9e58_0x3f9e58");
#endif

    switch (ctx->pc) {
        case 0x3f9e98u: goto label_3f9e98;
        case 0x3f9eb0u: goto label_3f9eb0;
        case 0x3f9ed0u: goto label_3f9ed0;
        case 0x3f9f10u: goto label_3f9f10;
        case 0x3f9f40u: goto label_3f9f40;
        case 0x3f9f64u: goto label_3f9f64;
        default: break;
    }

    ctx->pc = 0x3f9e58u;

    // 0x3f9e58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3f9e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3f9e5c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3f9e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3f9e60: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3f9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3f9e64: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x3f9e64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x3f9e68: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3f9e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3f9e6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3f9e6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9e70: 0x3631ffc0  ori         $s1, $s1, 0xFFC0
    ctx->pc = 0x3f9e70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65472);
    // 0x3f9e74: 0x2670004f  addiu       $s0, $s3, 0x4F
    ctx->pc = 0x3f9e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 79));
    // 0x3f9e78: 0x2118024  and         $s0, $s0, $s1
    ctx->pc = 0x3f9e78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    // 0x3f9e7c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3f9e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3f9e80: 0x2610004f  addiu       $s0, $s0, 0x4F
    ctx->pc = 0x3f9e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 79));
    // 0x3f9e84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3f9e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3f9e88: 0x2118024  and         $s0, $s0, $s1
    ctx->pc = 0x3f9e88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    // 0x3f9e8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f9e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f9e90: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F9E90u;
    SET_GPR_U32(ctx, 31, 0x3F9E98u);
    ctx->pc = 0x3F9E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9E90u;
    // 0x3f9e94: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F9E90u, 0x3F9E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9E98u;
label_3f9e98:
    // 0x3f9e98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f9e98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9e9c: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3f9e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3f9ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f9ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ea4: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3f9ea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3f9ea8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F9EA8u;
    SET_GPR_U32(ctx, 31, 0x3F9EB0u);
    ctx->pc = 0x3F9EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9EA8u;
    // 0x3f9eac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F9EA8u, 0x3F9EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9EB0u;
label_3f9eb0:
    // 0x3f9eb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f9eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9eb4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F9EB4u;
    {
        const bool branch_taken_0x3f9eb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9EB4u;
        // 0x3f9eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9eb4) {
            ctx->pc = 0x3F9EC4u;
            goto label_3f9ec4;
        }
    }
    ctx->pc = 0x3F9EBCu;
    // 0x3f9ebc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3F9EBCu;
    {
        const bool branch_taken_0x3f9ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9EBCu;
        // 0x3f9ec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9ebc) {
            ctx->pc = 0x3F9F68u;
            goto label_3f9f68;
        }
    }
    ctx->pc = 0x3F9EC4u;
label_3f9ec4:
    // 0x3f9ec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f9ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ec8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F9EC8u;
    SET_GPR_U32(ctx, 31, 0x3F9ED0u);
    ctx->pc = 0x3F9ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9EC8u;
    // 0x3f9ecc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F9EC8u, 0x3F9ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9ED0u;
label_3f9ed0:
    // 0x3f9ed0: 0x2603004f  addiu       $v1, $s0, 0x4F
    ctx->pc = 0x3f9ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 79));
    // 0x3f9ed4: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3f9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3f9ed8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3f9ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x3f9edc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3f9edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3f9ee0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3f9ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3f9ee4: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x3f9ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x3f9ee8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x3f9ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3f9eec: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3f9eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x3f9ef0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3f9ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x3f9ef4: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3f9ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3f9ef8: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3f9ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3f9efc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9f00: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3f9f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3f9f04: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3f9f04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3f9f08: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9F08u;
    SET_GPR_U32(ctx, 31, 0x3F9F10u);
    ctx->pc = 0x3F9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9F08u;
    // 0x3f9f0c: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9F08u, 0x3F9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9F10u;
label_3f9f10:
    // 0x3f9f10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f9f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9f14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3f9f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9f18: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3f9f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3f9f1c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f9f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9f20: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x3f9f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x3f9f24: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9f28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9f2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f9f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9f30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9f30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9f34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9f34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9f38: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9F38u;
    SET_GPR_U32(ctx, 31, 0x3F9F40u);
    ctx->pc = 0x3F9F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9F38u;
    // 0x3f9f3c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9F38u, 0x3F9F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9F40u;
label_3f9f40:
    // 0x3f9f40: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3f9f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f9f44: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F9F44u;
    {
        const bool branch_taken_0x3f9f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F9F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9F44u;
        // 0x3f9f48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9f44) {
            ctx->pc = 0x3F9F68u;
            goto label_3f9f68;
        }
    }
    ctx->pc = 0x3F9F4Cu;
    // 0x3f9f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f9f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9f50: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3f9f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3f9f54: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3f9f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3f9f58: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3f9f58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3f9f5c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F9F5Cu;
    SET_GPR_U32(ctx, 31, 0x3F9F64u);
    ctx->pc = 0x3F9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9F5Cu;
    // 0x3f9f60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F9F5Cu, 0x3F9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9F64u;
label_3f9f64:
    // 0x3f9f64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f9f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f9f68:
    // 0x3f9f68: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3f9f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f9f6c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3f9f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f9f70: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3f9f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9f74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3f9f74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f9f78: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3f9f78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9f7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f9f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9f80: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9F80u;
        // 0x3f9f84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9F88u;
}
