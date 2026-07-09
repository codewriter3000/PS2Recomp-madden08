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

// Function: FUN_0042c7b0
// Address: 0x42c7b0 - 0x42cb0c
void FUN_0042c7b0_0x42c7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042c7b0_0x42c7b0");
#endif

    switch (ctx->pc) {
        case 0x42c7f8u: goto label_42c7f8;
        case 0x42c804u: goto label_42c804;
        case 0x42c818u: goto label_42c818;
        case 0x42c828u: goto label_42c828;
        case 0x42c848u: goto label_42c848;
        case 0x42c854u: goto label_42c854;
        case 0x42c85cu: goto label_42c85c;
        case 0x42c86cu: goto label_42c86c;
        case 0x42c880u: goto label_42c880;
        case 0x42c928u: goto label_42c928;
        case 0x42c938u: goto label_42c938;
        case 0x42c940u: goto label_42c940;
        case 0x42c978u: goto label_42c978;
        case 0x42c980u: goto label_42c980;
        case 0x42c98cu: goto label_42c98c;
        case 0x42c9ccu: goto label_42c9cc;
        case 0x42c9d8u: goto label_42c9d8;
        case 0x42ca0cu: goto label_42ca0c;
        case 0x42ca18u: goto label_42ca18;
        case 0x42ca2cu: goto label_42ca2c;
        case 0x42ca34u: goto label_42ca34;
        case 0x42ca44u: goto label_42ca44;
        case 0x42ca54u: goto label_42ca54;
        case 0x42ca8cu: goto label_42ca8c;
        case 0x42ca9cu: goto label_42ca9c;
        case 0x42caacu: goto label_42caac;
        case 0x42cabcu: goto label_42cabc;
        case 0x42caccu: goto label_42cacc;
        case 0x42cad8u: goto label_42cad8;
        case 0x42cae0u: goto label_42cae0;
        default: break;
    }

    ctx->pc = 0x42c7b0u;

    // 0x42c7b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x42c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x42c7b4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x42c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x42c7b8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x42c7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x42c7bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x42c7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x42c7c0: 0x24707fd8  addiu       $s0, $v1, 0x7FD8
    ctx->pc = 0x42c7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 32728));
    // 0x42c7c4: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x42c7c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x42c7c8: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x42c7c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c7cc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x42c7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x42c7d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x42c7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x42c7d4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x42c7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x42c7d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x42c7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x42c7dc: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x42c7dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x42c7e0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x42c7e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x42c7e4: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x42c7e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887FDCu));
    // 0x42c7e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x42C7E8u;
    {
        const bool branch_taken_0x42c7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C7E8u;
        // 0x42c7ec: 0x46006586  mov.s       $f22, $f12 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c7e8) {
            ctx->pc = 0x42C830u;
            goto label_42c830;
        }
    }
    ctx->pc = 0x42C7F0u;
    // 0x42c7f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C7F0u;
    SET_GPR_U32(ctx, 31, 0x42C7F8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C7F0u, 0x42C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C7F8u;
label_42c7f8:
    // 0x42c7f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c7fc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x42C7FCu;
    SET_GPR_U32(ctx, 31, 0x42C804u);
    ctx->pc = 0x42C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C7FCu;
    // 0x42c800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x42C7FCu, 0x42C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C804u;
label_42c804:
    // 0x42c804: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x42c804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42c808: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x42C808u;
    {
        const bool branch_taken_0x42c808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x42C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C808u;
        // 0x42c80c: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c808) {
            ctx->pc = 0x42C834u;
            goto label_42c834;
        }
    }
    ctx->pc = 0x42C810u;
    // 0x42c810: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42C810u;
    SET_GPR_U32(ctx, 31, 0x42C818u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42C810u, 0x42C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C818u;
label_42c818:
    // 0x42c818: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42C818u;
    {
        const bool branch_taken_0x42c818 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x42C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C818u;
        // 0x42c81c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c818) {
            ctx->pc = 0x42C82Cu;
            goto label_42c82c;
        }
    }
    ctx->pc = 0x42C820u;
    // 0x42c820: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42C820u;
    SET_GPR_U32(ctx, 31, 0x42C828u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42C820u, 0x42C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C828u;
label_42c828:
    // 0x42c828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42c82c:
    // 0x42c82c: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x42c82cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
label_42c830:
    // 0x42c830: 0x26517fd8  addiu       $s1, $s2, 0x7FD8
    ctx->pc = 0x42c830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
label_42c834:
    // 0x42c834: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x42c834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x42c838: 0x1440007a  bnez        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x42C838u;
    {
        const bool branch_taken_0x42c838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c838) {
            ctx->pc = 0x42CA24u;
            goto label_42ca24;
        }
    }
    ctx->pc = 0x42C840u;
    // 0x42c840: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C840u;
    SET_GPR_U32(ctx, 31, 0x42C848u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C840u, 0x42C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C848u;
label_42c848:
    // 0x42c848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c84c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x42C84Cu;
    SET_GPR_U32(ctx, 31, 0x42C854u);
    ctx->pc = 0x42C850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C84Cu;
    // 0x42c850: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x42C84Cu, 0x42C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C854u;
label_42c854:
    // 0x42c854: 0xc147480  jal         func_51D200
    ctx->pc = 0x42C854u;
    SET_GPR_U32(ctx, 31, 0x42C85Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42C854u, 0x42C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C85Cu;
label_42c85c:
    // 0x42c85c: 0x96250008  lhu         $a1, 0x8($s1)
    ctx->pc = 0x42c85cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x42c860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42c860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c864: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C864u;
    SET_GPR_U32(ctx, 31, 0x42C86Cu);
    ctx->pc = 0x42C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C864u;
    // 0x42c868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C864u, 0x42C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C86Cu;
label_42c86c:
    // 0x42c86c: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x42C86Cu;
    {
        const bool branch_taken_0x42c86c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C86Cu;
        // 0x42c870: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c86c) {
            ctx->pc = 0x42C890u;
            goto label_42c890;
        }
    }
    ctx->pc = 0x42C874u;
    // 0x42c874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c878: 0xc147480  jal         func_51D200
    ctx->pc = 0x42C878u;
    SET_GPR_U32(ctx, 31, 0x42C880u);
    ctx->pc = 0x42C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C878u;
    // 0x42c87c: 0xa2220003  sb          $v0, 0x3($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42C878u, 0x42C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C880u;
label_42c880:
    // 0x42c880: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x42c880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42c884: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x42c884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x42c888: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x42C888u;
    {
        const bool branch_taken_0x42c888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C888u;
        // 0x42c88c: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c888) {
            ctx->pc = 0x42C9B4u;
            goto label_42c9b4;
        }
    }
    ctx->pc = 0x42C890u;
label_42c890:
    // 0x42c890: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42c890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42c894: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42c894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42c898: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c89c: 0x0  nop
    ctx->pc = 0x42c89cu;
    // NOP
    // 0x42c8a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42c8a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8a4: 0x0  nop
    ctx->pc = 0x42c8a4u;
    // NOP
    // 0x42c8a8: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x42C8A8u;
    {
        const bool branch_taken_0x42c8a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C8A8u;
        // 0x42c8ac: 0x92427fd8  lbu         $v0, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c8a8) {
            ctx->pc = 0x42C908u;
            goto label_42c908;
        }
    }
    ctx->pc = 0x42C8B0u;
    // 0x42c8b0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42c8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42c8b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42c8b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42c8b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c8bc: 0x0  nop
    ctx->pc = 0x42c8bcu;
    // NOP
    // 0x42c8c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42c8c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8c4: 0x0  nop
    ctx->pc = 0x42c8c4u;
    // NOP
    // 0x42c8c8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x42C8C8u;
    {
        const bool branch_taken_0x42c8c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C8C8u;
        // 0x42c8cc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c8c8) {
            ctx->pc = 0x42C908u;
            goto label_42c908;
        }
    }
    ctx->pc = 0x42C8D0u;
    // 0x42c8d0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42c8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42c8d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c8d8: 0x0  nop
    ctx->pc = 0x42c8d8u;
    // NOP
    // 0x42c8dc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42c8dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8e0: 0x0  nop
    ctx->pc = 0x42c8e0u;
    // NOP
    // 0x42c8e4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x42C8E4u;
    {
        const bool branch_taken_0x42c8e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42c8e4) {
            ctx->pc = 0x42C908u;
            goto label_42c908;
        }
    }
    ctx->pc = 0x42C8ECu;
    // 0x42c8ec: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42c8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42c8f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42c8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42c8f4: 0x0  nop
    ctx->pc = 0x42c8f4u;
    // NOP
    // 0x42c8f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42c8f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c8fc: 0x0  nop
    ctx->pc = 0x42c8fcu;
    // NOP
    // 0x42c900: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x42C900u;
    {
        const bool branch_taken_0x42c900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42c900) {
            ctx->pc = 0x42C920u;
            goto label_42c920;
        }
    }
    ctx->pc = 0x42C908u;
label_42c908:
    // 0x42c908: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x42C908u;
    {
        const bool branch_taken_0x42c908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C908u;
        // 0x42c90c: 0x26437fd8  addiu       $v1, $s2, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c908) {
            ctx->pc = 0x42C9B4u;
            goto label_42c9b4;
        }
    }
    ctx->pc = 0x42C910u;
    // 0x42c910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c914: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x42c914u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x42c918: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x42C918u;
    {
        const bool branch_taken_0x42c918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C918u;
        // 0x42c91c: 0xa2427fd8  sb          $v0, 0x7FD8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 32728), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c918) {
            ctx->pc = 0x42C9B4u;
            goto label_42c9b4;
        }
    }
    ctx->pc = 0x42C920u;
label_42c920:
    // 0x42c920: 0xc147480  jal         func_51D200
    ctx->pc = 0x42C920u;
    SET_GPR_U32(ctx, 31, 0x42C928u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42C920u, 0x42C928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C928u;
label_42c928:
    // 0x42c928: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x42C928u;
    {
        const bool branch_taken_0x42c928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c928) {
            ctx->pc = 0x42C92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C928u;
            // 0x42c92c: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C9B8u;
            goto label_42c9b8;
        }
    }
    ctx->pc = 0x42C930u;
    // 0x42c930: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C930u;
    SET_GPR_U32(ctx, 31, 0x42C938u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C930u, 0x42C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C938u;
label_42c938:
    // 0x42c938: 0xc1481a0  jal         func_520680
    ctx->pc = 0x42C938u;
    SET_GPR_U32(ctx, 31, 0x42C940u);
    ctx->pc = 0x42C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C938u;
    // 0x42c93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x42C938u, 0x42C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C940u;
label_42c940:
    // 0x42c940: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x42C940u;
    {
        const bool branch_taken_0x42c940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c940) {
            ctx->pc = 0x42C944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C940u;
            // 0x42c944: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C9B8u;
            goto label_42c9b8;
        }
    }
    ctx->pc = 0x42C948u;
    // 0x42c948: 0x92427fd8  lbu         $v0, 0x7FD8($s2)
    ctx->pc = 0x42c948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
    // 0x42c94c: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x42C94Cu;
    {
        const bool branch_taken_0x42c94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c94c) {
            ctx->pc = 0x42C950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C94Cu;
            // 0x42c950: 0x26517fd8  addiu       $s1, $s2, 0x7FD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C9B8u;
            goto label_42c9b8;
        }
    }
    ctx->pc = 0x42C954u;
    // 0x42c954: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x42c954u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c958: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42c958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42c95c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42c95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42c960: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42c960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42c964: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42c964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42c968: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42c968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c96c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x42c96cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c970: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x42c970u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42c974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42c974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42c978:
    // 0x42c978: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C978u;
    SET_GPR_U32(ctx, 31, 0x42C980u);
    ctx->pc = 0x42C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C978u;
    // 0x42c97c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C978u, 0x42C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C980u;
label_42c980:
    // 0x42c980: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x42c980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x42c984: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x42C984u;
    SET_GPR_U32(ctx, 31, 0x42C98Cu);
    ctx->pc = 0x42C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C984u;
    // 0x42c988: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x42C984u, 0x42C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C98Cu;
label_42c98c:
    // 0x42c98c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42c98cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42c990: 0x0  nop
    ctx->pc = 0x42c990u;
    // NOP
    // 0x42c994: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42C994u;
    {
        const bool branch_taken_0x42c994 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C994u;
        // 0x42c998: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c994) {
            ctx->pc = 0x42C9A4u;
            goto label_42c9a4;
        }
    }
    ctx->pc = 0x42C99Cu;
    // 0x42c99c: 0xa2717fd8  sb          $s1, 0x7FD8($s3)
    ctx->pc = 0x42c99cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 32728), (uint8_t)GPR_U32(ctx, 17));
    // 0x42c9a0: 0xe6940014  swc1        $f20, 0x14($s4)
    ctx->pc = 0x42c9a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_42c9a4:
    // 0x42c9a4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x42c9a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x42c9a8: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x42c9a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42c9ac: 0x5460fff2  bnel        $v1, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x42C9ACu;
    {
        const bool branch_taken_0x42c9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c9ac) {
            ctx->pc = 0x42C9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C9ACu;
            // 0x42c9b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c978;
        }
    }
    ctx->pc = 0x42C9B4u;
label_42c9b4:
    // 0x42c9b4: 0x26517fd8  addiu       $s1, $s2, 0x7FD8
    ctx->pc = 0x42c9b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
label_42c9b8:
    // 0x42c9b8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x42c9b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x42c9bc: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x42C9BCu;
    {
        const bool branch_taken_0x42c9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C9BCu;
        // 0x42c9c0: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c9bc) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42C9C4u;
    // 0x42c9c4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42C9C4u;
    SET_GPR_U32(ctx, 31, 0x42C9CCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42C9C4u, 0x42C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C9CCu;
label_42c9cc:
    // 0x42c9cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c9d0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x42C9D0u;
    SET_GPR_U32(ctx, 31, 0x42C9D8u);
    ctx->pc = 0x42C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C9D0u;
    // 0x42c9d4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x42C9D0u, 0x42C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C9D8u;
label_42c9d8:
    // 0x42c9d8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x42c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42c9dc: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x42C9DCu;
    {
        const bool branch_taken_0x42c9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x42C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C9DCu;
        // 0x42c9e0: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c9dc) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42C9E4u;
    // 0x42c9e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x42c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42c9e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x42c9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42c9ec: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x42C9ECu;
    {
        const bool branch_taken_0x42c9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C9ECu;
        // 0x42c9f0: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c9ec) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42C9F4u;
    // 0x42c9f4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x42c9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42c9f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42c9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42c9fc: 0x24a58298  addiu       $a1, $a1, -0x7D68
    ctx->pc = 0x42c9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935192));
    // 0x42ca00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ca04: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42CA04u;
    SET_GPR_U32(ctx, 31, 0x42CA0Cu);
    ctx->pc = 0x42CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA04u;
    // 0x42ca08: 0x2406ffce  addiu       $a2, $zero, -0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42CA04u, 0x42CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA0Cu;
label_42ca0c:
    // 0x42ca0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42ca0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ca10: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42CA10u;
    SET_GPR_U32(ctx, 31, 0x42CA18u);
    ctx->pc = 0x42CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA10u;
    // 0x42ca14: 0x2404ffce  addiu       $a0, $zero, -0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42CA10u, 0x42CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA18u;
label_42ca18:
    // 0x42ca18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42ca1c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x42CA1Cu;
    {
        const bool branch_taken_0x42ca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA1Cu;
        // 0x42ca20: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca1c) {
            ctx->pc = 0x42CA54u;
            goto label_42ca54;
        }
    }
    ctx->pc = 0x42CA24u;
label_42ca24:
    // 0x42ca24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42CA24u;
    SET_GPR_U32(ctx, 31, 0x42CA2Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42CA24u, 0x42CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA2Cu;
label_42ca2c:
    // 0x42ca2c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x42CA2Cu;
    SET_GPR_U32(ctx, 31, 0x42CA34u);
    ctx->pc = 0x42CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA2Cu;
    // 0x42ca30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x42CA2Cu, 0x42CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA34u;
label_42ca34:
    // 0x42ca34: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42CA34u;
    {
        const bool branch_taken_0x42ca34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42ca34) {
            ctx->pc = 0x42CA4Cu;
            goto label_42ca4c;
        }
    }
    ctx->pc = 0x42CA3Cu;
    // 0x42ca3c: 0xc10af72  jal         func_42BDC8
    ctx->pc = 0x42CA3Cu;
    SET_GPR_U32(ctx, 31, 0x42CA44u);
    ctx->pc = 0x42BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BDC8u, 0x42CA3Cu, 0x42CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA44u;
label_42ca44:
    // 0x42ca44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42CA44u;
    {
        const bool branch_taken_0x42ca44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA44u;
        // 0x42ca48: 0x92437fd8  lbu         $v1, 0x7FD8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca44) {
            ctx->pc = 0x42CA58u;
            goto label_42ca58;
        }
    }
    ctx->pc = 0x42CA4Cu;
label_42ca4c:
    // 0x42ca4c: 0xc10af5e  jal         func_42BD78
    ctx->pc = 0x42CA4Cu;
    SET_GPR_U32(ctx, 31, 0x42CA54u);
    ctx->pc = 0x42BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BD78u, 0x42CA4Cu, 0x42CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA54u;
label_42ca54:
    // 0x42ca54: 0x92437fd8  lbu         $v1, 0x7FD8($s2)
    ctx->pc = 0x42ca54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32728)));
label_42ca58:
    // 0x42ca58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42ca58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42ca5c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x42CA5Cu;
    {
        const bool branch_taken_0x42ca5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA5Cu;
        // 0x42ca60: 0x26447fd8  addiu       $a0, $s2, 0x7FD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca5c) {
            ctx->pc = 0x42CAD8u;
            goto label_42cad8;
        }
    }
    ctx->pc = 0x42CA64u;
    // 0x42ca64: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x42ca64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42ca68: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42ca68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42ca6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42ca6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42ca70: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x42ca70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x42ca74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42ca74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42ca78: 0x0  nop
    ctx->pc = 0x42ca78u;
    // NOP
    // 0x42ca7c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x42CA7Cu;
    {
        const bool branch_taken_0x42ca7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CA7Cu;
        // 0x42ca80: 0xe4800014  swc1        $f0, 0x14($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ca7c) {
            ctx->pc = 0x42CAD8u;
            goto label_42cad8;
        }
    }
    ctx->pc = 0x42CA84u;
    // 0x42ca84: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42CA84u;
    SET_GPR_U32(ctx, 31, 0x42CA8Cu);
    ctx->pc = 0x42CA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CA84u;
    // 0x42ca88: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42CA84u, 0x42CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA8Cu;
label_42ca8c:
    // 0x42ca8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42CA8Cu;
    {
        const bool branch_taken_0x42ca8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42ca8c) {
            ctx->pc = 0x42CAA4u;
            goto label_42caa4;
        }
    }
    ctx->pc = 0x42CA94u;
    // 0x42ca94: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42CA94u;
    SET_GPR_U32(ctx, 31, 0x42CA9Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42CA94u, 0x42CA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CA9Cu;
label_42ca9c:
    // 0x42ca9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x42CA9Cu;
    {
        const bool branch_taken_0x42ca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42ca9c) {
            ctx->pc = 0x42CAD8u;
            goto label_42cad8;
        }
    }
    ctx->pc = 0x42CAA4u;
label_42caa4:
    // 0x42caa4: 0xc147480  jal         func_51D200
    ctx->pc = 0x42CAA4u;
    SET_GPR_U32(ctx, 31, 0x42CAACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42CAA4u, 0x42CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CAACu;
label_42caac:
    // 0x42caac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42CAACu;
    {
        const bool branch_taken_0x42caac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42caac) {
            ctx->pc = 0x42CACCu;
            goto label_42cacc;
        }
    }
    ctx->pc = 0x42CAB4u;
    // 0x42cab4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42CAB4u;
    SET_GPR_U32(ctx, 31, 0x42CABCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42CAB4u, 0x42CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CABCu;
label_42cabc:
    // 0x42cabc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42cabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cac0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x42cac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42cac4: 0xc147406  jal         func_51D018
    ctx->pc = 0x42CAC4u;
    SET_GPR_U32(ctx, 31, 0x42CACCu);
    ctx->pc = 0x42CAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CAC4u;
    // 0x42cac8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x42CAC4u, 0x42CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CACCu;
label_42cacc:
    // 0x42cacc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42caccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42cad0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42CAD0u;
    SET_GPR_U32(ctx, 31, 0x42CAD8u);
    ctx->pc = 0x42CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CAD0u;
    // 0x42cad4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42CAD0u, 0x42CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CAD8u;
label_42cad8:
    // 0x42cad8: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42CAD8u;
    SET_GPR_U32(ctx, 31, 0x42CAE0u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42CAD8u, 0x42CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CAE0u;
label_42cae0:
    // 0x42cae0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x42cae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42cae4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x42cae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42cae8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x42cae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42caec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x42caecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42caf0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x42caf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42caf4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x42caf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42caf8: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x42caf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42cafc: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x42cafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42cb00: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x42cb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42cb04: 0x3e00008  jr          $ra
    ctx->pc = 0x42CB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CB04u;
        // 0x42cb08: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CB0Cu;
}
