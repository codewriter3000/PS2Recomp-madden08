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

// Function: sub_0059CB70
// Address: 0x59cb70 - 0x59cdd8
void sub_0059CB70_0x59cb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CB70_0x59cb70");
#endif

    switch (ctx->pc) {
        case 0x59cb90u: goto label_59cb90;
        case 0x59cba4u: goto label_59cba4;
        case 0x59cbb0u: goto label_59cbb0;
        case 0x59cbc0u: goto label_59cbc0;
        case 0x59cbd8u: goto label_59cbd8;
        case 0x59cbe8u: goto label_59cbe8;
        case 0x59cbf8u: goto label_59cbf8;
        case 0x59cc08u: goto label_59cc08;
        case 0x59cc18u: goto label_59cc18;
        case 0x59cc30u: goto label_59cc30;
        case 0x59cc40u: goto label_59cc40;
        case 0x59cc50u: goto label_59cc50;
        case 0x59cc60u: goto label_59cc60;
        case 0x59cc6cu: goto label_59cc6c;
        case 0x59cca0u: goto label_59cca0;
        case 0x59cca8u: goto label_59cca8;
        case 0x59cd0cu: goto label_59cd0c;
        case 0x59cd18u: goto label_59cd18;
        case 0x59cd28u: goto label_59cd28;
        case 0x59cd40u: goto label_59cd40;
        case 0x59cd64u: goto label_59cd64;
        case 0x59cd78u: goto label_59cd78;
        case 0x59cd88u: goto label_59cd88;
        case 0x59cd98u: goto label_59cd98;
        case 0x59cdacu: goto label_59cdac;
        default: break;
    }

    ctx->pc = 0x59cb70u;

    // 0x59cb70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x59cb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x59cb74: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x59cb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x59cb78: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x59cb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x59cb7c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x59cb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x59cb80: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x59cb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x59cb84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x59cb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x59cb88: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x59CB88u;
    SET_GPR_U32(ctx, 31, 0x59CB90u);
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x59CB88u, 0x59CB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CB90u;
label_59cb90:
    // 0x59cb90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59cb90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cb94: 0x12200088  beqz        $s1, . + 4 + (0x88 << 2)
    ctx->pc = 0x59CB94u;
    {
        const bool branch_taken_0x59cb94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB94u;
        // 0x59cb98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb94) {
            ctx->pc = 0x59CDB8u;
            goto label_59cdb8;
        }
    }
    ctx->pc = 0x59CB9Cu;
    // 0x59cb9c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x59CB9Cu;
    SET_GPR_U32(ctx, 31, 0x59CBA4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x59CB9Cu, 0x59CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CBA4u;
label_59cba4:
    // 0x59cba4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59cba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cba8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x59CBA8u;
    SET_GPR_U32(ctx, 31, 0x59CBB0u);
    ctx->pc = 0x59CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CBA8u;
    // 0x59cbac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x59CBA8u, 0x59CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CBB0u;
label_59cbb0:
    // 0x59cbb0: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x59cbb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x59cbb4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x59cbb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cbb8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x59CBB8u;
    SET_GPR_U32(ctx, 31, 0x59CBC0u);
    ctx->pc = 0x59CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CBB8u;
    // 0x59cbbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x59CBB8u, 0x59CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CBC0u;
label_59cbc0:
    // 0x59cbc0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x59cbc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x59cbc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59cbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59cbc8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x59CBC8u;
    {
        const bool branch_taken_0x59cbc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x59cbc8) {
            ctx->pc = 0x59CBF0u;
            goto label_59cbf0;
        }
    }
    ctx->pc = 0x59CBD0u;
    // 0x59cbd0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x59CBD0u;
    SET_GPR_U32(ctx, 31, 0x59CBD8u);
    ctx->pc = 0x59CBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CBD0u;
    // 0x59cbd4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x59CBD0u, 0x59CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CBD8u;
label_59cbd8:
    // 0x59cbd8: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x59cbd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x59cbdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59cbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cbe0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x59CBE0u;
    SET_GPR_U32(ctx, 31, 0x59CBE8u);
    ctx->pc = 0x59CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CBE0u;
    // 0x59cbe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x59CBE0u, 0x59CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CBE8u;
label_59cbe8:
    // 0x59cbe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59CBE8u;
    {
        const bool branch_taken_0x59cbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CBE8u;
        // 0x59cbec: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cbe8) {
            ctx->pc = 0x59CC08u;
            goto label_59cc08;
        }
    }
    ctx->pc = 0x59CBF0u;
label_59cbf0:
    // 0x59cbf0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x59CBF0u;
    SET_GPR_U32(ctx, 31, 0x59CBF8u);
    ctx->pc = 0x59CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CBF0u;
    // 0x59cbf4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x59CBF0u, 0x59CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CBF8u;
label_59cbf8:
    // 0x59cbf8: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x59cbf8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x59cbfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59cbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cc00: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x59CC00u;
    SET_GPR_U32(ctx, 31, 0x59CC08u);
    ctx->pc = 0x59CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC00u;
    // 0x59cc04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x59CC00u, 0x59CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CC08u;
label_59cc08:
    // 0x59cc08: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x59cc08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59cc0c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x59cc0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x59cc10: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x59CC10u;
    SET_GPR_U32(ctx, 31, 0x59CC18u);
    ctx->pc = 0x59CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC10u;
    // 0x59cc14: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x59CC10u, 0x59CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CC18u;
label_59cc18:
    // 0x59cc18: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x59cc18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x59cc1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59cc20: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x59CC20u;
    {
        const bool branch_taken_0x59cc20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x59cc20) {
            ctx->pc = 0x59CC48u;
            goto label_59cc48;
        }
    }
    ctx->pc = 0x59CC28u;
    // 0x59cc28: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x59CC28u;
    SET_GPR_U32(ctx, 31, 0x59CC30u);
    ctx->pc = 0x59CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC28u;
    // 0x59cc2c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x59CC28u, 0x59CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CC30u;
label_59cc30:
    // 0x59cc30: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x59cc30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x59cc34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59cc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cc38: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x59CC38u;
    SET_GPR_U32(ctx, 31, 0x59CC40u);
    ctx->pc = 0x59CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC38u;
    // 0x59cc3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x59CC38u, 0x59CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CC40u;
label_59cc40:
    // 0x59cc40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59CC40u;
    {
        const bool branch_taken_0x59cc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CC40u;
        // 0x59cc44: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cc40) {
            ctx->pc = 0x59CC60u;
            goto label_59cc60;
        }
    }
    ctx->pc = 0x59CC48u;
label_59cc48:
    // 0x59cc48: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x59CC48u;
    SET_GPR_U32(ctx, 31, 0x59CC50u);
    ctx->pc = 0x59CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC48u;
    // 0x59cc4c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x59CC48u, 0x59CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CC50u;
label_59cc50:
    // 0x59cc50: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x59cc50u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x59cc54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59cc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cc58: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x59CC58u;
    SET_GPR_U32(ctx, 31, 0x59CC60u);
    ctx->pc = 0x59CC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC58u;
    // 0x59cc5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x59CC58u, 0x59CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CC60u;
label_59cc60:
    // 0x59cc60: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x59cc60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59cc64: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59CC64u;
    SET_GPR_U32(ctx, 31, 0x59CC6Cu);
    ctx->pc = 0x59CC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC64u;
    // 0x59cc68: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59CC64u, 0x59CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CC6Cu;
label_59cc6c:
    // 0x59cc6c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59cc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59cc70: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x59cc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x59cc74: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59cc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59cc78: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59cc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59cc7c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x59cc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x59cc80: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x59cc80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cc84: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x59cc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x59cc88: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x59cc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x59cc8c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x59cc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x59cc90: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x59cc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59cc94: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x59cc94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59cc98: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x59CC98u;
    SET_GPR_U32(ctx, 31, 0x59CCA0u);
    ctx->pc = 0x59CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CC98u;
    // 0x59cc9c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x59CC98u, 0x59CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CCA0u;
label_59cca0:
    // 0x59cca0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x59CCA0u;
    SET_GPR_U32(ctx, 31, 0x59CCA8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x59CCA0u, 0x59CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CCA8u;
label_59cca8:
    // 0x59cca8: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x59CCA8u;
    {
        const bool branch_taken_0x59cca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59cca8) {
            ctx->pc = 0x59CCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59CCA8u;
            // 0x59ccac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59CDB8u;
            goto label_59cdb8;
        }
    }
    ctx->pc = 0x59CCB0u;
    // 0x59ccb0: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x59CCB0u;
    {
        const bool branch_taken_0x59ccb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CCB0u;
        // 0x59ccb4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ccb0) {
            ctx->pc = 0x59CD1Cu;
            goto label_59cd1c;
        }
    }
    ctx->pc = 0x59CCB8u;
    // 0x59ccb8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x59ccb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59ccbc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x59ccbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x59ccc0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59ccc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59ccc4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x59ccc4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x59ccc8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x59ccc8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x59cccc: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x59ccccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59ccd0: 0x0  nop
    ctx->pc = 0x59ccd0u;
    // NOP
    // 0x59ccd4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x59CCD4u;
    {
        const bool branch_taken_0x59ccd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CCD4u;
        // 0x59ccd8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ccd4) {
            ctx->pc = 0x59CD1Cu;
            goto label_59cd1c;
        }
    }
    ctx->pc = 0x59CCDCu;
    // 0x59ccdc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59ccdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59cce0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59cce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59cce4: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x59cce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59cce8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x59cce8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x59ccec: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x59ccecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59ccf0: 0x0  nop
    ctx->pc = 0x59ccf0u;
    // NOP
    // 0x59ccf4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x59CCF4u;
    {
        const bool branch_taken_0x59ccf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CCF4u;
        // 0x59ccf8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ccf4) {
            ctx->pc = 0x59CD1Cu;
            goto label_59cd1c;
        }
    }
    ctx->pc = 0x59CCFCu;
    // 0x59ccfc: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x59ccfcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x59cd00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59cd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd04: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x59CD04u;
    SET_GPR_U32(ctx, 31, 0x59CD0Cu);
    ctx->pc = 0x59CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CD04u;
    // 0x59cd08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x59CD04u, 0x59CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CD0Cu;
label_59cd0c:
    // 0x59cd0c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x59cd0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x59cd10: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59CD10u;
    SET_GPR_U32(ctx, 31, 0x59CD18u);
    ctx->pc = 0x59CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CD10u;
    // 0x59cd14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59CD10u, 0x59CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CD18u;
label_59cd18:
    // 0x59cd18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59cd18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59cd1c:
    // 0x59cd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59cd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd20: 0xc168916  jal         func_5A2458
    ctx->pc = 0x59CD20u;
    SET_GPR_U32(ctx, 31, 0x59CD28u);
    ctx->pc = 0x59CD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CD20u;
    // 0x59cd24: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x59CD20u, 0x59CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CD28u;
label_59cd28:
    // 0x59cd28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59cd28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59cd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x59cd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd34: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x59cd34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x59cd38: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59CD38u;
    SET_GPR_U32(ctx, 31, 0x59CD40u);
    ctx->pc = 0x59CD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CD38u;
    // 0x59cd3c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59CD38u, 0x59CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CD40u;
label_59cd40:
    // 0x59cd40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59cd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd44: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x59cd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59cd48: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x59CD48u;
    {
        const bool branch_taken_0x59cd48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x59CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CD48u;
        // 0x59cd4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cd48) {
            ctx->pc = 0x59CDB8u;
            goto label_59cdb8;
        }
    }
    ctx->pc = 0x59CD50u;
    // 0x59cd50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x59cd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd58: 0x2406005e  addiu       $a2, $zero, 0x5E
    ctx->pc = 0x59cd58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x59cd5c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59CD5Cu;
    SET_GPR_U32(ctx, 31, 0x59CD64u);
    ctx->pc = 0x59CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CD5Cu;
    // 0x59cd60: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59CD5Cu, 0x59CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CD64u;
label_59cd64:
    // 0x59cd64: 0x14500014  bne         $v0, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x59CD64u;
    {
        const bool branch_taken_0x59cd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x59CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CD64u;
        // 0x59cd68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cd64) {
            ctx->pc = 0x59CDB8u;
            goto label_59cdb8;
        }
    }
    ctx->pc = 0x59CD6Cu;
    // 0x59cd6c: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x59cd6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x59cd70: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x59cd70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59cd74: 0x0  nop
    ctx->pc = 0x59cd74u;
    // NOP
label_59cd78:
    // 0x59cd78: 0x600000e  bltz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x59CD78u;
    {
        const bool branch_taken_0x59cd78 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x59CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CD78u;
        // 0x59cd7c: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cd78) {
            ctx->pc = 0x59CDB4u;
            goto label_59cdb4;
        }
    }
    ctx->pc = 0x59CD80u;
    // 0x59cd80: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59CD80u;
    SET_GPR_U32(ctx, 31, 0x59CD88u);
    ctx->pc = 0x59CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CD80u;
    // 0x59cd84: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59CD80u, 0x59CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CD88u;
label_59cd88:
    // 0x59cd88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59cd88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x59cd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x59cd90: 0xc168916  jal         func_5A2458
    ctx->pc = 0x59CD90u;
    SET_GPR_U32(ctx, 31, 0x59CD98u);
    ctx->pc = 0x59CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CD90u;
    // 0x59cd94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x59CD90u, 0x59CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CD98u;
label_59cd98:
    // 0x59cd98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59cd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cd9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59cd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cda0: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x59cda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x59cda4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59CDA4u;
    SET_GPR_U32(ctx, 31, 0x59CDACu);
    ctx->pc = 0x59CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CDA4u;
    // 0x59cda8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59CDA4u, 0x59CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CDACu;
label_59cdac:
    // 0x59cdac: 0x1052fff2  beq         $v0, $s2, . + 4 + (-0xE << 2)
    ctx->pc = 0x59CDACu;
    {
        const bool branch_taken_0x59cdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x59CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CDACu;
        // 0x59cdb0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cdac) {
            ctx->pc = 0x59CD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59cd78;
        }
    }
    ctx->pc = 0x59CDB4u;
label_59cdb4:
    // 0x59cdb4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x59cdb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_59cdb8:
    // 0x59cdb8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x59cdb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59cdbc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x59cdbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59cdc0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x59cdc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59cdc4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x59cdc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59cdc8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x59cdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59cdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x59CDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CDCCu;
        // 0x59cdd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CDD4u;
    // 0x59cdd4: 0x0  nop
    ctx->pc = 0x59cdd4u;
    // NOP
}
