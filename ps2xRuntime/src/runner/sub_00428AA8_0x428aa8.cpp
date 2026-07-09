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

// Function: sub_00428AA8
// Address: 0x428aa8 - 0x428ce8
void sub_00428AA8_0x428aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00428AA8_0x428aa8");
#endif

    switch (ctx->pc) {
        case 0x428af0u: goto label_428af0;
        case 0x428afcu: goto label_428afc;
        case 0x428b10u: goto label_428b10;
        case 0x428b18u: goto label_428b18;
        case 0x428b30u: goto label_428b30;
        case 0x428b48u: goto label_428b48;
        case 0x428b54u: goto label_428b54;
        case 0x428b5cu: goto label_428b5c;
        case 0x428b64u: goto label_428b64;
        case 0x428b70u: goto label_428b70;
        case 0x428b80u: goto label_428b80;
        case 0x428b8cu: goto label_428b8c;
        case 0x428b94u: goto label_428b94;
        case 0x428b9cu: goto label_428b9c;
        case 0x428ba8u: goto label_428ba8;
        case 0x428bc0u: goto label_428bc0;
        case 0x428bc8u: goto label_428bc8;
        case 0x428bd0u: goto label_428bd0;
        case 0x428bd8u: goto label_428bd8;
        case 0x428becu: goto label_428bec;
        case 0x428bf4u: goto label_428bf4;
        case 0x428c24u: goto label_428c24;
        case 0x428c34u: goto label_428c34;
        case 0x428c3cu: goto label_428c3c;
        case 0x428c44u: goto label_428c44;
        case 0x428c4cu: goto label_428c4c;
        case 0x428c60u: goto label_428c60;
        case 0x428c68u: goto label_428c68;
        case 0x428c78u: goto label_428c78;
        case 0x428c80u: goto label_428c80;
        case 0x428c88u: goto label_428c88;
        case 0x428c98u: goto label_428c98;
        case 0x428cb4u: goto label_428cb4;
        default: break;
    }

    ctx->pc = 0x428aa8u;

    // 0x428aa8: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x428aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x428aac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428ab0: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x428ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
    // 0x428ab4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x428ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x428ab8: 0x27b10220  addiu       $s1, $sp, 0x220
    ctx->pc = 0x428ab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x428abc: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x428abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
    // 0x428ac0: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x428ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
    // 0x428ac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x428ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428ac8: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x428ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
    // 0x428acc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x428accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428ad0: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x428ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
    // 0x428ad4: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x428ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
    // 0x428ad8: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x428ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
    // 0x428adc: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x428adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
    // 0x428ae0: 0x7fbe0240  sq          $fp, 0x240($sp)
    ctx->pc = 0x428ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 30));
    // 0x428ae4: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x428ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x428ae8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428AE8u;
    SET_GPR_U32(ctx, 31, 0x428AF0u);
    ctx->pc = 0x428AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428AE8u;
    // 0x428aec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428AE8u, 0x428AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428AF0u;
label_428af0:
    // 0x428af0: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x428af0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x428af4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428AF4u;
    SET_GPR_U32(ctx, 31, 0x428AFCu);
    ctx->pc = 0x428AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428AF4u;
    // 0x428af8: 0x2610a0a0  addiu       $s0, $s0, -0x5F60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428AF4u, 0x428AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428AFCu;
label_428afc:
    // 0x428afc: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x428afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x428b00: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x428b00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x428b04: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x428b04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x428b08: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428B08u;
    SET_GPR_U32(ctx, 31, 0x428B10u);
    ctx->pc = 0x428B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B08u;
    // 0x428b0c: 0x8e14000c  lw          $s4, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428B08u, 0x428B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B10u;
label_428b10:
    // 0x428b10: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x428B10u;
    SET_GPR_U32(ctx, 31, 0x428B18u);
    ctx->pc = 0x428B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B10u;
    // 0x428b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x428B10u, 0x428B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B18u;
label_428b18:
    // 0x428b18: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x428b18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x428b1c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x428b1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428b20: 0x27b601fe  addiu       $s6, $sp, 0x1FE
    ctx->pc = 0x428b20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 510));
    // 0x428b24: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x428b24u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x428b28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x428B28u;
    {
        const bool branch_taken_0x428b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x428B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428B28u;
        // 0x428b2c: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428b28) {
            ctx->pc = 0x428B34u;
            goto label_428b34;
        }
    }
    ctx->pc = 0x428B30u;
label_428b30:
    // 0x428b30: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x428b30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_428b34:
    // 0x428b34: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x428b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x428b38: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x428B38u;
    {
        const bool branch_taken_0x428b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x428b38) {
            ctx->pc = 0x428B78u;
            goto label_428b78;
        }
    }
    ctx->pc = 0x428B40u;
    // 0x428b40: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428B40u;
    SET_GPR_U32(ctx, 31, 0x428B48u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428B40u, 0x428B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B48u;
label_428b48:
    // 0x428b48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x428b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428b4c: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x428B4Cu;
    SET_GPR_U32(ctx, 31, 0x428B54u);
    ctx->pc = 0x428B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B4Cu;
    // 0x428b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x428B4Cu, 0x428B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B54u;
label_428b54:
    // 0x428b54: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428B54u;
    SET_GPR_U32(ctx, 31, 0x428B5Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428B54u, 0x428B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B5Cu;
label_428b5c:
    // 0x428b5c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x428B5Cu;
    SET_GPR_U32(ctx, 31, 0x428B64u);
    ctx->pc = 0x428B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B5Cu;
    // 0x428b60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x428B5Cu, 0x428B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B64u;
label_428b64:
    // 0x428b64: 0x24441590  addiu       $a0, $v0, 0x1590
    ctx->pc = 0x428b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x428b68: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x428B68u;
    SET_GPR_U32(ctx, 31, 0x428B70u);
    ctx->pc = 0x428B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B68u;
    // 0x428b6c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x428B68u, 0x428B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B70u;
label_428b70:
    // 0x428b70: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x428B70u;
    {
        const bool branch_taken_0x428b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x428B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428B70u;
        // 0x428b74: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428b70) {
            ctx->pc = 0x428B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_428b30;
        }
    }
    ctx->pc = 0x428B78u;
label_428b78:
    // 0x428b78: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428B78u;
    SET_GPR_U32(ctx, 31, 0x428B80u);
    ctx->pc = 0x428B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B78u;
    // 0x428b7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428B78u, 0x428B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B80u;
label_428b80:
    // 0x428b80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428b84: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x428B84u;
    SET_GPR_U32(ctx, 31, 0x428B8Cu);
    ctx->pc = 0x428B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B84u;
    // 0x428b88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x428B84u, 0x428B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B8Cu;
label_428b8c:
    // 0x428b8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428B8Cu;
    SET_GPR_U32(ctx, 31, 0x428B94u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428B8Cu, 0x428B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B94u;
label_428b94:
    // 0x428b94: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x428B94u;
    SET_GPR_U32(ctx, 31, 0x428B9Cu);
    ctx->pc = 0x428B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428B94u;
    // 0x428b98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x428B94u, 0x428B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428B9Cu;
label_428b9c:
    // 0x428b9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x428B9Cu;
    {
        const bool branch_taken_0x428b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x428BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428B9Cu;
        // 0x428ba0: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x428b9c) {
            ctx->pc = 0x428BACu;
            goto label_428bac;
        }
    }
    ctx->pc = 0x428BA4u;
    // 0x428ba4: 0x0  nop
    ctx->pc = 0x428ba4u;
    // NOP
label_428ba8:
    // 0x428ba8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x428ba8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_428bac:
    // 0x428bac: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x428bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x428bb0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x428BB0u;
    {
        const bool branch_taken_0x428bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x428BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428BB0u;
        // 0x428bb4: 0x2665ffff  addiu       $a1, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428bb0) {
            ctx->pc = 0x428C1Cu;
            goto label_428c1c;
        }
    }
    ctx->pc = 0x428BB8u;
    // 0x428bb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428BB8u;
    SET_GPR_U32(ctx, 31, 0x428BC0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428BB8u, 0x428BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428BC0u;
label_428bc0:
    // 0x428bc0: 0xc16b078  jal         func_5AC1E0
    ctx->pc = 0x428BC0u;
    SET_GPR_U32(ctx, 31, 0x428BC8u);
    ctx->pc = 0x428BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428BC0u;
    // 0x428bc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC1E0u, 0x428BC0u, 0x428BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428BC8u;
label_428bc8:
    // 0x428bc8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428BC8u;
    SET_GPR_U32(ctx, 31, 0x428BD0u);
    ctx->pc = 0x428BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428BC8u;
    // 0x428bcc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428BC8u, 0x428BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428BD0u;
label_428bd0:
    // 0x428bd0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x428BD0u;
    SET_GPR_U32(ctx, 31, 0x428BD8u);
    ctx->pc = 0x428BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428BD0u;
    // 0x428bd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x428BD0u, 0x428BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428BD8u;
label_428bd8:
    // 0x428bd8: 0x8c451550  lw          $a1, 0x1550($v0)
    ctx->pc = 0x428bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5456)));
    // 0x428bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x428bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428be0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x428be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428be4: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x428BE4u;
    SET_GPR_U32(ctx, 31, 0x428BECu);
    ctx->pc = 0x428BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428BE4u;
    // 0x428be8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x428BE4u, 0x428BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428BECu;
label_428bec:
    // 0x428bec: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x428BECu;
    SET_GPR_U32(ctx, 31, 0x428BF4u);
    ctx->pc = 0x428BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428BECu;
    // 0x428bf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x428BECu, 0x428BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428BF4u;
label_428bf4:
    // 0x428bf4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x428BF4u;
    {
        const bool branch_taken_0x428bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x428BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428BF4u;
        // 0x428bf8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428bf4) {
            ctx->pc = 0x428C0Cu;
            goto label_428c0c;
        }
    }
    ctx->pc = 0x428BFCu;
    // 0x428bfc: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x428bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x428c00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x428c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x428c04: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x428c04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x428c08: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x428c08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_428c0c:
    // 0x428c0c: 0x2e620006  sltiu       $v0, $s3, 0x6
    ctx->pc = 0x428c0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x428c10: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x428C10u;
    {
        const bool branch_taken_0x428c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x428C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428C10u;
        // 0x428c14: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428c10) {
            ctx->pc = 0x428BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_428ba8;
        }
    }
    ctx->pc = 0x428C18u;
    // 0x428c18: 0x2665ffff  addiu       $a1, $s3, -0x1
    ctx->pc = 0x428c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_428c1c:
    // 0x428c1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x428C1Cu;
    SET_GPR_U32(ctx, 31, 0x428C24u);
    ctx->pc = 0x428C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C1Cu;
    // 0x428c20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x428C1Cu, 0x428C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C24u;
label_428c24:
    // 0x428c24: 0x26f2e280  addiu       $s2, $s7, -0x1D80
    ctx->pc = 0x428c24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294959744));
    // 0x428c28: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x428c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x428c2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428C2Cu;
    SET_GPR_U32(ctx, 31, 0x428C34u);
    ctx->pc = 0x428C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C2Cu;
    // 0x428c30: 0x90510000  lbu         $s1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428C2Cu, 0x428C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C34u;
label_428c34:
    // 0x428c34: 0xc16b078  jal         func_5AC1E0
    ctx->pc = 0x428C34u;
    SET_GPR_U32(ctx, 31, 0x428C3Cu);
    ctx->pc = 0x428C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C34u;
    // 0x428c38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC1E0u, 0x428C34u, 0x428C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C3Cu;
label_428c3c:
    // 0x428c3c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428C3Cu;
    SET_GPR_U32(ctx, 31, 0x428C44u);
    ctx->pc = 0x428C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C3Cu;
    // 0x428c40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428C3Cu, 0x428C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C44u;
label_428c44:
    // 0x428c44: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x428C44u;
    SET_GPR_U32(ctx, 31, 0x428C4Cu);
    ctx->pc = 0x428C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C44u;
    // 0x428c48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x428C44u, 0x428C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C4Cu;
label_428c4c:
    // 0x428c4c: 0x8c451550  lw          $a1, 0x1550($v0)
    ctx->pc = 0x428c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5456)));
    // 0x428c50: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x428c50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x428c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428c58: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x428C58u;
    SET_GPR_U32(ctx, 31, 0x428C60u);
    ctx->pc = 0x428C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C58u;
    // 0x428c5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x428C58u, 0x428C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C60u;
label_428c60:
    // 0x428c60: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428C60u;
    SET_GPR_U32(ctx, 31, 0x428C68u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428C60u, 0x428C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C68u;
label_428c68:
    // 0x428c68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428c6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x428c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428c70: 0xc105c9e  jal         func_417278
    ctx->pc = 0x428C70u;
    SET_GPR_U32(ctx, 31, 0x428C78u);
    ctx->pc = 0x428C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C70u;
    // 0x428c74: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x428C70u, 0x428C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C78u;
label_428c78:
    // 0x428c78: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428C78u;
    SET_GPR_U32(ctx, 31, 0x428C80u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428C78u, 0x428C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C80u;
label_428c80:
    // 0x428c80: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428C80u;
    SET_GPR_U32(ctx, 31, 0x428C88u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428C80u, 0x428C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C88u;
label_428c88:
    // 0x428c88: 0x27c5e2f8  addiu       $a1, $fp, -0x1D08
    ctx->pc = 0x428c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294959864));
    // 0x428c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x428c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428c90: 0xc105c9e  jal         func_417278
    ctx->pc = 0x428C90u;
    SET_GPR_U32(ctx, 31, 0x428C98u);
    ctx->pc = 0x428C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428C90u;
    // 0x428c94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x428C90u, 0x428C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428C98u;
label_428c98:
    // 0x428c98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x428C98u;
    {
        const bool branch_taken_0x428c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x428C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428C98u;
        // 0x428c9c: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428c98) {
            ctx->pc = 0x428CB8u;
            goto label_428cb8;
        }
    }
    ctx->pc = 0x428CA0u;
    // 0x428ca0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x428ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x428ca4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x428ca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428ca8: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x428ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x428cac: 0xc105c9e  jal         func_417278
    ctx->pc = 0x428CACu;
    SET_GPR_U32(ctx, 31, 0x428CB4u);
    ctx->pc = 0x428CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428CACu;
    // 0x428cb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x428CACu, 0x428CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428CB4u;
label_428cb4:
    // 0x428cb4: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x428cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_428cb8:
    // 0x428cb8: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x428cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x428cbc: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x428cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x428cc0: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x428cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x428cc4: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x428cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x428cc8: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x428cc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x428ccc: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x428cccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x428cd0: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x428cd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x428cd4: 0x7bbe0240  lq          $fp, 0x240($sp)
    ctx->pc = 0x428cd4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x428cd8: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x428cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x428cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x428CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428CDCu;
        // 0x428ce0: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428CE4u;
    // 0x428ce4: 0x0  nop
    ctx->pc = 0x428ce4u;
    // NOP
}
