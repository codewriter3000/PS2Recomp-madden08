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

// Function: sub_0068FB98
// Address: 0x68fb98 - 0x68fcd8
void sub_0068FB98_0x68fb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068FB98_0x68fb98");
#endif

    switch (ctx->pc) {
        case 0x68fbdcu: goto label_68fbdc;
        case 0x68fbecu: goto label_68fbec;
        case 0x68fbfcu: goto label_68fbfc;
        case 0x68fc0cu: goto label_68fc0c;
        case 0x68fc1cu: goto label_68fc1c;
        case 0x68fc2cu: goto label_68fc2c;
        case 0x68fc3cu: goto label_68fc3c;
        case 0x68fc4cu: goto label_68fc4c;
        case 0x68fc5cu: goto label_68fc5c;
        case 0x68fc6cu: goto label_68fc6c;
        case 0x68fc8cu: goto label_68fc8c;
        case 0x68fc94u: goto label_68fc94;
        case 0x68fcacu: goto label_68fcac;
        default: break;
    }

    ctx->pc = 0x68fb98u;

    // 0x68fb98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68fb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68fb9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68fba0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68fba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68fba4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x68fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68fba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68fba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68fbac: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x68fbacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x68fbb0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x68FBB0u;
    {
        const bool branch_taken_0x68fbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FBB0u;
        // 0x68fbb4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fbb0) {
            ctx->pc = 0x68FCB8u;
            goto label_68fcb8;
        }
    }
    ctx->pc = 0x68FBB8u;
    // 0x68fbb8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68fbbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68fbc0: 0x2442d430  addiu       $v0, $v0, -0x2BD0
    ctx->pc = 0x68fbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956080));
    // 0x68fbc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68fbc8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68fbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68fbcc: 0x800008  jr          $a0
    ctx->pc = 0x68FBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68FBD4u: goto label_68fbd4;
            case 0x68FBF4u: goto label_68fbf4;
            case 0x68FC04u: goto label_68fc04;
            case 0x68FC14u: goto label_68fc14;
            case 0x68FC24u: goto label_68fc24;
            case 0x68FC34u: goto label_68fc34;
            case 0x68FC44u: goto label_68fc44;
            case 0x68FC54u: goto label_68fc54;
            case 0x68FC64u: goto label_68fc64;
            case 0x68FC74u: goto label_68fc74;
            case 0x68FC9Cu: goto label_68fc9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FBCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68FBD4u;
label_68fbd4:
    // 0x68fbd4: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x68FBD4u;
    SET_GPR_U32(ctx, 31, 0x68FBDCu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x68FBD4u, 0x68FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FBDCu;
label_68fbdc:
    // 0x68fbdc: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x68FBDCu;
    {
        const bool branch_taken_0x68fbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FBDCu;
        // 0x68fbe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fbdc) {
            ctx->pc = 0x68FCC4u;
            goto label_68fcc4;
        }
    }
    ctx->pc = 0x68FBE4u;
    // 0x68fbe4: 0xc1ba9f6  jal         func_6EA7D8
    ctx->pc = 0x68FBE4u;
    SET_GPR_U32(ctx, 31, 0x68FBECu);
    ctx->pc = 0x6EA7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA7D8u, 0x68FBE4u, 0x68FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FBECu;
label_68fbec:
    // 0x68fbec: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x68FBECu;
    {
        const bool branch_taken_0x68fbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FBECu;
        // 0x68fbf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fbec) {
            ctx->pc = 0x68FCC4u;
            goto label_68fcc4;
        }
    }
    ctx->pc = 0x68FBF4u;
label_68fbf4:
    // 0x68fbf4: 0xc1a3e52  jal         func_68F948
    ctx->pc = 0x68FBF4u;
    SET_GPR_U32(ctx, 31, 0x68FBFCu);
    ctx->pc = 0x68F948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F948u, 0x68FBF4u, 0x68FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FBFCu;
label_68fbfc:
    // 0x68fbfc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x68FBFCu;
    {
        const bool branch_taken_0x68fbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FBFCu;
        // 0x68fc00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fbfc) {
            ctx->pc = 0x68FCC4u;
            goto label_68fcc4;
        }
    }
    ctx->pc = 0x68FC04u;
label_68fc04:
    // 0x68fc04: 0xc1a3e84  jal         func_68FA10
    ctx->pc = 0x68FC04u;
    SET_GPR_U32(ctx, 31, 0x68FC0Cu);
    ctx->pc = 0x68FA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FA10u, 0x68FC04u, 0x68FC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC0Cu;
label_68fc0c:
    // 0x68fc0c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x68FC0Cu;
    {
        const bool branch_taken_0x68fc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC0Cu;
        // 0x68fc10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc0c) {
            ctx->pc = 0x68FCC0u;
            goto label_68fcc0;
        }
    }
    ctx->pc = 0x68FC14u;
label_68fc14:
    // 0x68fc14: 0xc11e710  jal         func_479C40
    ctx->pc = 0x68FC14u;
    SET_GPR_U32(ctx, 31, 0x68FC1Cu);
    ctx->pc = 0x479C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C40u, 0x68FC14u, 0x68FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC1Cu;
label_68fc1c:
    // 0x68fc1c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x68FC1Cu;
    {
        const bool branch_taken_0x68fc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC1Cu;
        // 0x68fc20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc1c) {
            ctx->pc = 0x68FCC0u;
            goto label_68fcc0;
        }
    }
    ctx->pc = 0x68FC24u;
label_68fc24:
    // 0x68fc24: 0xc11e714  jal         func_479C50
    ctx->pc = 0x68FC24u;
    SET_GPR_U32(ctx, 31, 0x68FC2Cu);
    ctx->pc = 0x68FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FC24u;
    // 0x68fc28: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C50u, 0x68FC24u, 0x68FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC2Cu;
label_68fc2c:
    // 0x68fc2c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x68FC2Cu;
    {
        const bool branch_taken_0x68fc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC2Cu;
        // 0x68fc30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc2c) {
            ctx->pc = 0x68FCC4u;
            goto label_68fcc4;
        }
    }
    ctx->pc = 0x68FC34u;
label_68fc34:
    // 0x68fc34: 0xc1a3ea2  jal         func_68FA88
    ctx->pc = 0x68FC34u;
    SET_GPR_U32(ctx, 31, 0x68FC3Cu);
    ctx->pc = 0x68FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FA88u, 0x68FC34u, 0x68FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC3Cu;
label_68fc3c:
    // 0x68fc3c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x68FC3Cu;
    {
        const bool branch_taken_0x68fc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC3Cu;
        // 0x68fc40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc3c) {
            ctx->pc = 0x68FCC4u;
            goto label_68fcc4;
        }
    }
    ctx->pc = 0x68FC44u;
label_68fc44:
    // 0x68fc44: 0xc1a3e7a  jal         func_68F9E8
    ctx->pc = 0x68FC44u;
    SET_GPR_U32(ctx, 31, 0x68FC4Cu);
    ctx->pc = 0x68F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F9E8u, 0x68FC44u, 0x68FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC4Cu;
label_68fc4c:
    // 0x68fc4c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x68FC4Cu;
    {
        const bool branch_taken_0x68fc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC4Cu;
        // 0x68fc50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc4c) {
            ctx->pc = 0x68FCC0u;
            goto label_68fcc0;
        }
    }
    ctx->pc = 0x68FC54u;
label_68fc54:
    // 0x68fc54: 0xc1a3eac  jal         func_68FAB0
    ctx->pc = 0x68FC54u;
    SET_GPR_U32(ctx, 31, 0x68FC5Cu);
    ctx->pc = 0x68FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FAB0u, 0x68FC54u, 0x68FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC5Cu;
label_68fc5c:
    // 0x68fc5c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x68FC5Cu;
    {
        const bool branch_taken_0x68fc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC5Cu;
        // 0x68fc60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc5c) {
            ctx->pc = 0x68FCC0u;
            goto label_68fcc0;
        }
    }
    ctx->pc = 0x68FC64u;
label_68fc64:
    // 0x68fc64: 0xc1a3eb6  jal         func_68FAD8
    ctx->pc = 0x68FC64u;
    SET_GPR_U32(ctx, 31, 0x68FC6Cu);
    ctx->pc = 0x68FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FAD8u, 0x68FC64u, 0x68FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC6Cu;
label_68fc6c:
    // 0x68fc6c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x68FC6Cu;
    {
        const bool branch_taken_0x68fc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC6Cu;
        // 0x68fc70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc6c) {
            ctx->pc = 0x68FCC0u;
            goto label_68fcc0;
        }
    }
    ctx->pc = 0x68FC74u;
label_68fc74:
    // 0x68fc74: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x68fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x68fc78: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x68fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x68fc7c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x68fc7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x68fc80: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x68fc80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x68fc84: 0xc148baa  jal         func_522EA8
    ctx->pc = 0x68FC84u;
    SET_GPR_U32(ctx, 31, 0x68FC8Cu);
    ctx->pc = 0x68FC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FC84u;
    // 0x68fc88: 0x8c441c54  lw          $a0, 0x1C54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EA8u, 0x68FC84u, 0x68FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC8Cu;
label_68fc8c:
    // 0x68fc8c: 0xc11e6c2  jal         func_479B08
    ctx->pc = 0x68FC8Cu;
    SET_GPR_U32(ctx, 31, 0x68FC94u);
    ctx->pc = 0x68FC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FC8Cu;
    // 0x68fc90: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479B08u, 0x68FC8Cu, 0x68FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FC94u;
label_68fc94:
    // 0x68fc94: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x68FC94u;
    {
        const bool branch_taken_0x68fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FC94u;
        // 0x68fc98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fc94) {
            ctx->pc = 0x68FCC4u;
            goto label_68fcc4;
        }
    }
    ctx->pc = 0x68FC9Cu;
label_68fc9c:
    // 0x68fc9c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x68fc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x68fca0: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x68fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x68fca4: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x68FCA4u;
    SET_GPR_U32(ctx, 31, 0x68FCACu);
    ctx->pc = 0x68FCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FCA4u;
    // 0x68fca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x68FCA4u, 0x68FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FCACu;
label_68fcac:
    // 0x68fcac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x68fcacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x68fcb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68FCB0u;
    {
        const bool branch_taken_0x68fcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FCB0u;
        // 0x68fcb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fcb0) {
            ctx->pc = 0x68FCC0u;
            goto label_68fcc0;
        }
    }
    ctx->pc = 0x68FCB8u;
label_68fcb8:
    // 0x68fcb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68FCB8u;
    {
        const bool branch_taken_0x68fcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FCB8u;
        // 0x68fcbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fcb8) {
            ctx->pc = 0x68FCC4u;
            goto label_68fcc4;
        }
    }
    ctx->pc = 0x68FCC0u;
label_68fcc0:
    // 0x68fcc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68fcc4:
    // 0x68fcc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68fcc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68fcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68fcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68fccc: 0x3e00008  jr          $ra
    ctx->pc = 0x68FCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FCCCu;
        // 0x68fcd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68FCD4u;
    // 0x68fcd4: 0x0  nop
    ctx->pc = 0x68fcd4u;
    // NOP
}
