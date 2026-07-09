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

// Function: FUN_005e9e70
// Address: 0x5e9e70 - 0x5e9fa8
void FUN_005e9e70_0x5e9e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e9e70_0x5e9e70");
#endif

    switch (ctx->pc) {
        case 0x5e9e88u: goto label_5e9e88;
        case 0x5e9e94u: goto label_5e9e94;
        case 0x5e9eb4u: goto label_5e9eb4;
        case 0x5e9ec0u: goto label_5e9ec0;
        case 0x5e9ed0u: goto label_5e9ed0;
        case 0x5e9eecu: goto label_5e9eec;
        case 0x5e9f00u: goto label_5e9f00;
        case 0x5e9f1cu: goto label_5e9f1c;
        case 0x5e9f24u: goto label_5e9f24;
        case 0x5e9f34u: goto label_5e9f34;
        case 0x5e9f48u: goto label_5e9f48;
        case 0x5e9f64u: goto label_5e9f64;
        case 0x5e9f6cu: goto label_5e9f6c;
        case 0x5e9f94u: goto label_5e9f94;
        default: break;
    }

    ctx->pc = 0x5e9e70u;

    // 0x5e9e70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e9e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e9e74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e9e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e9e78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e9e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e9e7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e9e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e9e80: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E9E80u;
    SET_GPR_U32(ctx, 31, 0x5E9E88u);
    ctx->pc = 0x5E9E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E80u;
    // 0x5e9e84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E9E80u, 0x5E9E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E88u;
label_5e9e88:
    // 0x5e9e88: 0x96050024  lhu         $a1, 0x24($s0)
    ctx->pc = 0x5e9e88u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5e9e8c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E9E8Cu;
    SET_GPR_U32(ctx, 31, 0x5E9E94u);
    ctx->pc = 0x5E9E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E8Cu;
    // 0x5e9e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E9E8Cu, 0x5E9E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E94u;
label_5e9e94:
    // 0x5e9e94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e9e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9e98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5e9e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e9e9c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5e9e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5e9ea0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5e9ea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e9ea4: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E9EA4u;
    {
        const bool branch_taken_0x5e9ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9EA4u;
        // 0x5e9ea8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9ea4) {
            ctx->pc = 0x5E9EF4u;
            goto label_5e9ef4;
        }
    }
    ctx->pc = 0x5E9EACu;
    // 0x5e9eac: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5E9EACu;
    SET_GPR_U32(ctx, 31, 0x5E9EB4u);
    ctx->pc = 0x5E9EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9EACu;
    // 0x5e9eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5E9EACu, 0x5E9EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9EB4u;
label_5e9eb4:
    // 0x5e9eb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e9eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9eb8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5E9EB8u;
    SET_GPR_U32(ctx, 31, 0x5E9EC0u);
    ctx->pc = 0x5E9EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9EB8u;
    // 0x5e9ebc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5E9EB8u, 0x5E9EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9EC0u;
label_5e9ec0:
    // 0x5e9ec0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e9ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9ec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e9ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9ec8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E9EC8u;
    SET_GPR_U32(ctx, 31, 0x5E9ED0u);
    ctx->pc = 0x5E9ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9EC8u;
    // 0x5e9ecc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E9EC8u, 0x5E9ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9ED0u;
label_5e9ed0:
    // 0x5e9ed0: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x5e9ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5e9ed4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e9ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9ed8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5e9ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e9edc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e9edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9ee0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e9ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9ee4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5E9EE4u;
    SET_GPR_U32(ctx, 31, 0x5E9EECu);
    ctx->pc = 0x5E9EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9EE4u;
    // 0x5e9ee8: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5E9EE4u, 0x5E9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9EECu;
label_5e9eec:
    // 0x5e9eec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5E9EECu;
    {
        const bool branch_taken_0x5e9eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e9eec) {
            ctx->pc = 0x5E9F1Cu;
            goto label_5e9f1c;
        }
    }
    ctx->pc = 0x5E9EF4u;
label_5e9ef4:
    // 0x5e9ef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e9ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9ef8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E9EF8u;
    SET_GPR_U32(ctx, 31, 0x5E9F00u);
    ctx->pc = 0x5E9EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9EF8u;
    // 0x5e9efc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E9EF8u, 0x5E9F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F00u;
label_5e9f00:
    // 0x5e9f00: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x5e9f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5e9f04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e9f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9f08: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5e9f08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e9f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e9f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9f10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e9f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9f14: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x5E9F14u;
    SET_GPR_U32(ctx, 31, 0x5E9F1Cu);
    ctx->pc = 0x5E9F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9F14u;
    // 0x5e9f18: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x5E9F14u, 0x5E9F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F1Cu;
label_5e9f1c:
    // 0x5e9f1c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9F1Cu;
    SET_GPR_U32(ctx, 31, 0x5E9F24u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9F1Cu, 0x5E9F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F24u;
label_5e9f24:
    // 0x5e9f24: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5E9F24u;
    {
        const bool branch_taken_0x5e9f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e9f24) {
            ctx->pc = 0x5E9F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9F24u;
            // 0x5e9f28: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9F54u;
            goto label_5e9f54;
        }
    }
    ctx->pc = 0x5E9F2Cu;
    // 0x5e9f2c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9F2Cu;
    SET_GPR_U32(ctx, 31, 0x5E9F34u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9F2Cu, 0x5E9F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F34u;
label_5e9f34:
    // 0x5e9f34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e9f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9f38: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E9F38u;
    {
        const bool branch_taken_0x5e9f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e9f38) {
            ctx->pc = 0x5E9F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9F38u;
            // 0x5e9f3c: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9F54u;
            goto label_5e9f54;
        }
    }
    ctx->pc = 0x5E9F40u;
    // 0x5e9f40: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9F40u;
    SET_GPR_U32(ctx, 31, 0x5E9F48u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9F40u, 0x5E9F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F48u;
label_5e9f48:
    // 0x5e9f48: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e9f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e9f4c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E9F4Cu;
    {
        const bool branch_taken_0x5e9f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9F4Cu;
        // 0x5e9f50: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9f4c) {
            ctx->pc = 0x5E9F74u;
            goto label_5e9f74;
        }
    }
    ctx->pc = 0x5E9F54u;
label_5e9f54:
    // 0x5e9f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e9f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9f58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5e9f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5e9f5c: 0xc17a4ce  jal         func_5E9338
    ctx->pc = 0x5E9F5Cu;
    SET_GPR_U32(ctx, 31, 0x5E9F64u);
    ctx->pc = 0x5E9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9F5Cu;
    // 0x5e9f60: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9338u, 0x5E9F5Cu, 0x5E9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F64u;
label_5e9f64:
    // 0x5e9f64: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5E9F64u;
    SET_GPR_U32(ctx, 31, 0x5E9F6Cu);
    ctx->pc = 0x5E9F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9F64u;
    // 0x5e9f68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5E9F64u, 0x5E9F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F6Cu;
label_5e9f6c:
    // 0x5e9f6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5E9F6Cu;
    {
        const bool branch_taken_0x5e9f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9F6Cu;
        // 0x5e9f70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9f6c) {
            ctx->pc = 0x5E9F98u;
            goto label_5e9f98;
        }
    }
    ctx->pc = 0x5E9F74u;
label_5e9f74:
    // 0x5e9f74: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x5e9f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5e9f78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5e9f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5e9f7c: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x5e9f7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5e9f80: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E9F80u;
    {
        const bool branch_taken_0x5e9f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9F80u;
        // 0x5e9f84: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9f80) {
            ctx->pc = 0x5E9F8Cu;
            goto label_5e9f8c;
        }
    }
    ctx->pc = 0x5E9F88u;
    // 0x5e9f88: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5e9f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_5e9f8c:
    // 0x5e9f8c: 0xc17a4ce  jal         func_5E9338
    ctx->pc = 0x5E9F8Cu;
    SET_GPR_U32(ctx, 31, 0x5E9F94u);
    ctx->pc = 0x5E9F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9F8Cu;
    // 0x5e9f90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9338u, 0x5E9F8Cu, 0x5E9F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9F94u;
label_5e9f94:
    // 0x5e9f94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e9f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5e9f98:
    // 0x5e9f98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e9f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e9f9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e9f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e9fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9FA0u;
        // 0x5e9fa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9FA8u;
}
