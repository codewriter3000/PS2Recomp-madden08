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

// Function: sub_00404E70
// Address: 0x404e70 - 0x404fa0
void sub_00404E70_0x404e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00404E70_0x404e70");
#endif

    switch (ctx->pc) {
        case 0x404eacu: goto label_404eac;
        case 0x404ee4u: goto label_404ee4;
        case 0x404efcu: goto label_404efc;
        case 0x404f1cu: goto label_404f1c;
        case 0x404f2cu: goto label_404f2c;
        case 0x404f34u: goto label_404f34;
        case 0x404f3cu: goto label_404f3c;
        case 0x404f50u: goto label_404f50;
        case 0x404f68u: goto label_404f68;
        default: break;
    }

    ctx->pc = 0x404e70u;

    // 0x404e70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x404e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x404e74: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x404e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x404e78: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x404e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x404e7c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x404e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404e80: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x404e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x404e84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x404e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404e88: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x404e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x404e8c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x404e8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404e90: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x404e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x404e94: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x404e94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404e98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x404e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x404e9c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x404e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x404ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x404ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x404ea4: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x404EA4u;
    SET_GPR_U32(ctx, 31, 0x404EACu);
    ctx->pc = 0x404EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404EA4u;
    // 0x404ea8: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x404EA4u, 0x404EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404EACu;
label_404eac:
    // 0x404eac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x404eacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404eb0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x404EB0u;
    {
        const bool branch_taken_0x404eb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x404EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404EB0u;
        // 0x404eb4: 0x291880a  movz        $s1, $s4, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404eb0) {
            ctx->pc = 0x404EC0u;
            goto label_404ec0;
        }
    }
    ctx->pc = 0x404EB8u;
    // 0x404eb8: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x404EB8u;
    {
        const bool branch_taken_0x404eb8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x404EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404EB8u;
        // 0x404ebc: 0x3c056275  lui         $a1, 0x6275 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404eb8) {
            ctx->pc = 0x404ED4u;
            goto label_404ed4;
        }
    }
    ctx->pc = 0x404EC0u;
label_404ec0:
    // 0x404ec0: 0x3c020045  lui         $v0, 0x45
    ctx->pc = 0x404ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x404ec4: 0x3c030045  lui         $v1, 0x45
    ctx->pc = 0x404ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)69 << 16));
    // 0x404ec8: 0x24526d20  addiu       $s2, $v0, 0x6D20
    ctx->pc = 0x404ec8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 27936));
    // 0x404ecc: 0x24736e28  addiu       $s3, $v1, 0x6E28
    ctx->pc = 0x404eccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 28200));
    // 0x404ed0: 0x3c056275  lui         $a1, 0x6275
    ctx->pc = 0x404ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
label_404ed4:
    // 0x404ed4: 0x24041010  addiu       $a0, $zero, 0x1010
    ctx->pc = 0x404ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
    // 0x404ed8: 0x34a56464  ori         $a1, $a1, 0x6464
    ctx->pc = 0x404ed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
    // 0x404edc: 0xc115b48  jal         func_456D20
    ctx->pc = 0x404EDCu;
    SET_GPR_U32(ctx, 31, 0x404EE4u);
    ctx->pc = 0x404EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404EDCu;
    // 0x404ee0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x404EDCu, 0x404EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404EE4u;
label_404ee4:
    // 0x404ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x404ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404ee8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x404EE8u;
    {
        const bool branch_taken_0x404ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x404EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404EE8u;
        // 0x404eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404ee8) {
            ctx->pc = 0x404F70u;
            goto label_404f70;
        }
    }
    ctx->pc = 0x404EF0u;
    // 0x404ef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x404ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404ef4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x404EF4u;
    SET_GPR_U32(ctx, 31, 0x404EFCu);
    ctx->pc = 0x404EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404EF4u;
    // 0x404ef8: 0x24061010  addiu       $a2, $zero, 0x1010 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x404EF4u, 0x404EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404EFCu;
label_404efc:
    // 0x404efc: 0xae140014  sw          $s4, 0x14($s0)
    ctx->pc = 0x404efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
    // 0x404f00: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x404f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404f04: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x404f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x404f08: 0x26040534  addiu       $a0, $s0, 0x534
    ctx->pc = 0x404f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
    // 0x404f0c: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x404f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x404f10: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x404f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x404f14: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x404F14u;
    SET_GPR_U32(ctx, 31, 0x404F1Cu);
    ctx->pc = 0x404F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404F14u;
    // 0x404f18: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x404F14u, 0x404F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404F1Cu;
label_404f1c:
    // 0x404f1c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x404f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404f20: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x404f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x404f24: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x404F24u;
    SET_GPR_U32(ctx, 31, 0x404F2Cu);
    ctx->pc = 0x404F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404F24u;
    // 0x404f28: 0x26040574  addiu       $a0, $s0, 0x574 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x404F24u, 0x404F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404F2Cu;
label_404f2c:
    // 0x404f2c: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x404F2Cu;
    SET_GPR_U32(ctx, 31, 0x404F34u);
    ctx->pc = 0x404F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404F2Cu;
    // 0x404f30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x404F2Cu, 0x404F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404F34u;
label_404f34:
    // 0x404f34: 0xc0f7bac  jal         func_3DEEB0
    ctx->pc = 0x404F34u;
    SET_GPR_U32(ctx, 31, 0x404F3Cu);
    ctx->pc = 0x404F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404F34u;
    // 0x404f38: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEEB0u, 0x404F34u, 0x404F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404F3Cu;
label_404f3c:
    // 0x404f3c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x404F3Cu;
    {
        const bool branch_taken_0x404f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404F3Cu;
        // 0x404f40: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404f3c) {
            ctx->pc = 0x404F70u;
            goto label_404f70;
        }
    }
    ctx->pc = 0x404F44u;
    // 0x404f44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404f48: 0xc0f7e36  jal         func_3DF8D8
    ctx->pc = 0x404F48u;
    SET_GPR_U32(ctx, 31, 0x404F50u);
    ctx->pc = 0x404F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404F48u;
    // 0x404f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF8D8u, 0x404F48u, 0x404F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404F50u;
label_404f50:
    // 0x404f50: 0x8e020954  lw          $v0, 0x954($s0)
    ctx->pc = 0x404f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2388)));
    // 0x404f54: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x404f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x404f58: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x404f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x404f5c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x404f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x404f60: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x404F60u;
    SET_GPR_U32(ctx, 31, 0x404F68u);
    ctx->pc = 0x404F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404F60u;
    // 0x404f64: 0xae020954  sw          $v0, 0x954($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x404F60u, 0x404F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404F68u;
label_404f68:
    // 0x404f68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x404F68u;
    {
        const bool branch_taken_0x404f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x404F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404F68u;
        // 0x404f6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404f68) {
            ctx->pc = 0x404F74u;
            goto label_404f74;
        }
    }
    ctx->pc = 0x404F70u;
label_404f70:
    // 0x404f70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x404f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_404f74:
    // 0x404f74: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x404f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x404f78: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x404f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x404f7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x404f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x404f80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x404f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x404f84: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x404f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x404f88: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x404f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x404f8c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x404f8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x404f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x404f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x404f94: 0x3e00008  jr          $ra
    ctx->pc = 0x404F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404F94u;
        // 0x404f98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x404F9Cu;
    // 0x404f9c: 0x0  nop
    ctx->pc = 0x404f9cu;
    // NOP
}
