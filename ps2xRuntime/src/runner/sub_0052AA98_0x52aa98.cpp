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

// Function: sub_0052AA98
// Address: 0x52aa98 - 0x52b2f8
void sub_0052AA98_0x52aa98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052AA98_0x52aa98");
#endif

    switch (ctx->pc) {
        case 0x52aae0u: goto label_52aae0;
        case 0x52aaf4u: goto label_52aaf4;
        case 0x52ab00u: goto label_52ab00;
        case 0x52ab10u: goto label_52ab10;
        case 0x52ab70u: goto label_52ab70;
        case 0x52ab9cu: goto label_52ab9c;
        case 0x52abe0u: goto label_52abe0;
        case 0x52ac4cu: goto label_52ac4c;
        case 0x52ac54u: goto label_52ac54;
        case 0x52ac88u: goto label_52ac88;
        case 0x52aca0u: goto label_52aca0;
        case 0x52acc4u: goto label_52acc4;
        case 0x52ad04u: goto label_52ad04;
        case 0x52ad4cu: goto label_52ad4c;
        case 0x52adc4u: goto label_52adc4;
        case 0x52add8u: goto label_52add8;
        case 0x52ade4u: goto label_52ade4;
        case 0x52adf4u: goto label_52adf4;
        case 0x52ae08u: goto label_52ae08;
        case 0x52ae14u: goto label_52ae14;
        case 0x52ae8cu: goto label_52ae8c;
        case 0x52aeb8u: goto label_52aeb8;
        case 0x52aee4u: goto label_52aee4;
        case 0x52aeecu: goto label_52aeec;
        case 0x52aef4u: goto label_52aef4;
        case 0x52af40u: goto label_52af40;
        case 0x52af60u: goto label_52af60;
        case 0x52af78u: goto label_52af78;
        case 0x52afb0u: goto label_52afb0;
        case 0x52afe8u: goto label_52afe8;
        case 0x52b008u: goto label_52b008;
        case 0x52b028u: goto label_52b028;
        case 0x52b15cu: goto label_52b15c;
        case 0x52b1bcu: goto label_52b1bc;
        case 0x52b214u: goto label_52b214;
        case 0x52b228u: goto label_52b228;
        case 0x52b23cu: goto label_52b23c;
        case 0x52b250u: goto label_52b250;
        case 0x52b26cu: goto label_52b26c;
        case 0x52b27cu: goto label_52b27c;
        case 0x52b2a0u: goto label_52b2a0;
        case 0x52b2a8u: goto label_52b2a8;
        case 0x52b2c0u: goto label_52b2c0;
        default: break;
    }

    ctx->pc = 0x52aa98u;

    // 0x52aa98: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x52aa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x52aa9c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x52aa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x52aaa0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x52aaa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52aaa4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x52aaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x52aaa8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x52aaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x52aaac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x52aaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x52aab0: 0x267100f8  addiu       $s1, $s3, 0xF8
    ctx->pc = 0x52aab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x52aab4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x52aab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x52aab8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x52aab8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52aabc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x52aabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x52aac0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x52aac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x52aac4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x52aac4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52aac8: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x52aac8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x52aacc: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x52aaccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x52aad0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x52aad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x52aad4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x52aad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52aad8: 0xc147480  jal         func_51D200
    ctx->pc = 0x52AAD8u;
    SET_GPR_U32(ctx, 31, 0x52AAE0u);
    ctx->pc = 0x52AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AAD8u;
    // 0x52aadc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x52AAD8u, 0x52AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AAE0u;
label_52aae0:
    // 0x52aae0: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x52aae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x52aae4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52aae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52aae8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x52aae8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x52aaec: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52AAECu;
    SET_GPR_U32(ctx, 31, 0x52AAF4u);
    ctx->pc = 0x52AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AAECu;
    // 0x52aaf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52AAECu, 0x52AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AAF4u;
label_52aaf4:
    // 0x52aaf4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x52aaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x52aaf8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52AAF8u;
    SET_GPR_U32(ctx, 31, 0x52AB00u);
    ctx->pc = 0x52AAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AAF8u;
    // 0x52aafc: 0x2c550001  sltiu       $s5, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52AAF8u, 0x52AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AB00u;
label_52ab00:
    // 0x52ab00: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x52ab00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x52ab04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52ab04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ab08: 0xc148cd4  jal         func_523350
    ctx->pc = 0x52AB08u;
    SET_GPR_U32(ctx, 31, 0x52AB10u);
    ctx->pc = 0x52AB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AB08u;
    // 0x52ab0c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523350u, 0x52AB08u, 0x52AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AB10u;
label_52ab10:
    // 0x52ab10: 0x3c01421a  lui         $at, 0x421A
    ctx->pc = 0x52ab10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16922 << 16));
    // 0x52ab14: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x52ab14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x52ab18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ab18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ab1c: 0x0  nop
    ctx->pc = 0x52ab1cu;
    // NOP
    // 0x52ab20: 0xe66000f8  swc1        $f0, 0xF8($s3)
    ctx->pc = 0x52ab20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 248), bits); }
    // 0x52ab24: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x52ab24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ab28: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x52ab28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ab2c: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x52ab2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x52ab30: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x52ab30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x52ab34: 0x8e6300a0  lw          $v1, 0xA0($s3)
    ctx->pc = 0x52ab34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x52ab38: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x52ab38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x52ab3c: 0x10400168  beqz        $v0, . + 4 + (0x168 << 2)
    ctx->pc = 0x52AB3Cu;
    {
        const bool branch_taken_0x52ab3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AB3Cu;
        // 0x52ab40: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ab3c) {
            ctx->pc = 0x52B0E0u;
            goto label_52b0e0;
        }
    }
    ctx->pc = 0x52AB44u;
    // 0x52ab44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52ab48: 0x244226d0  addiu       $v0, $v0, 0x26D0
    ctx->pc = 0x52ab48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9936));
    // 0x52ab4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52ab50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52ab50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52ab54: 0x800008  jr          $a0
    ctx->pc = 0x52AB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52AB5Cu: goto label_52ab5c;
            case 0x52AB94u: goto label_52ab94;
            case 0x52ACF0u: goto label_52acf0;
            case 0x52AD34u: goto label_52ad34;
            case 0x52ADECu: goto label_52adec;
            case 0x52AEDCu: goto label_52aedc;
            case 0x52B0E0u: goto label_52b0e0;
            case 0x52B11Cu: goto label_52b11c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52AB54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52AB5Cu;
label_52ab5c:
    // 0x52ab5c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52AB5Cu;
    {
        const bool branch_taken_0x52ab5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AB5Cu;
        // 0x52ab60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ab5c) {
            ctx->pc = 0x52AB78u;
            goto label_52ab78;
        }
    }
    ctx->pc = 0x52AB64u;
    // 0x52ab64: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52ab64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52ab68: 0xc14ad0c  jal         func_52B430
    ctx->pc = 0x52AB68u;
    SET_GPR_U32(ctx, 31, 0x52AB70u);
    ctx->pc = 0x52AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AB68u;
    // 0x52ab6c: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B430u, 0x52AB68u, 0x52AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AB70u;
label_52ab70:
    // 0x52ab70: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x52AB70u;
    {
        const bool branch_taken_0x52ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AB70u;
        // 0x52ab74: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ab70) {
            ctx->pc = 0x52B11Cu;
            goto label_52b11c;
        }
    }
    ctx->pc = 0x52AB78u;
label_52ab78:
    // 0x52ab78: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x52ab78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ab7c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52ab7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ab80: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52ab80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ab84: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52ab84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52ab88: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x52ab88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52ab8c: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x52AB8Cu;
    {
        const bool branch_taken_0x52ab8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AB8Cu;
        // 0x52ab90: 0xe6220048  swc1        $f2, 0x48($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ab8c) {
            ctx->pc = 0x52B118u;
            goto label_52b118;
        }
    }
    ctx->pc = 0x52AB94u;
label_52ab94:
    // 0x52ab94: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52AB94u;
    SET_GPR_U32(ctx, 31, 0x52AB9Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52AB94u, 0x52AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AB9Cu;
label_52ab9c:
    // 0x52ab9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x52ab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52aba0: 0x14430041  bne         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x52ABA0u;
    {
        const bool branch_taken_0x52aba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ABA0u;
        // 0x52aba4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52aba0) {
            ctx->pc = 0x52ACA8u;
            goto label_52aca8;
        }
    }
    ctx->pc = 0x52ABA8u;
    // 0x52aba8: 0xc6220058  lwc1        $f2, 0x58($s1)
    ctx->pc = 0x52aba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52abac: 0xc620005c  lwc1        $f0, 0x5C($s1)
    ctx->pc = 0x52abacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52abb0: 0x24432cf0  addiu       $v1, $v0, 0x2CF0
    ctx->pc = 0x52abb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11504));
    // 0x52abb4: 0xc4432cf0  lwc1        $f3, 0x2CF0($v0)
    ctx->pc = 0x52abb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 11504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52abb8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x52abb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52abbc: 0xc4640008  lwc1        $f4, 0x8($v1)
    ctx->pc = 0x52abbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x52abc0: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x52abc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52abc4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x52abc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x52abc8: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x52abc8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x52abcc: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x52abccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x52abd0: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x52abd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52abd4: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x52abd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52abd8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52ABD8u;
    SET_GPR_U32(ctx, 31, 0x52ABE0u);
    ctx->pc = 0x52ABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52ABD8u;
    // 0x52abdc: 0xe7a40028  swc1        $f4, 0x28($sp) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52ABD8u, 0x52ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ABE0u;
label_52abe0:
    // 0x52abe0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x52ABE0u;
    {
        const bool branch_taken_0x52abe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ABE0u;
        // 0x52abe4: 0xc7a30020  lwc1        $f3, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52abe0) {
            ctx->pc = 0x52AC14u;
            goto label_52ac14;
        }
    }
    ctx->pc = 0x52ABE8u;
    // 0x52abe8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x52abe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52abec: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x52abecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52abf0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52abf0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52abf4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x52abf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52abf8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x52abf8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x52abfc: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x52abfcu;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x52ac00: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52ac00u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52ac04: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x52ac04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x52ac08: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x52ac08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x52ac0c: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x52ac0cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52ac10: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x52ac10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_52ac14:
    // 0x52ac14: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52ac18: 0xc6240058  lwc1        $f4, 0x58($s1)
    ctx->pc = 0x52ac18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x52ac1c: 0x24432d00  addiu       $v1, $v0, 0x2D00
    ctx->pc = 0x52ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11520));
    // 0x52ac20: 0xc4412d00  lwc1        $f1, 0x2D00($v0)
    ctx->pc = 0x52ac20u;
    { uint32_t bits = FAST_READ32(0x8B2D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ac24: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x52ac24u;
    { uint32_t bits = FAST_READ32(0x8B2D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ac28: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x52ac28u;
    { uint32_t bits = FAST_READ32(0x8B2D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ac2c: 0xc623005c  lwc1        $f3, 0x5C($s1)
    ctx->pc = 0x52ac2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52ac30: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x52ac30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x52ac34: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x52ac34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x52ac38: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x52ac38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x52ac3c: 0xe7a20038  swc1        $f2, 0x38($sp)
    ctx->pc = 0x52ac3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x52ac40: 0xe6240040  swc1        $f4, 0x40($s1)
    ctx->pc = 0x52ac40u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52ac44: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52AC44u;
    SET_GPR_U32(ctx, 31, 0x52AC4Cu);
    ctx->pc = 0x52AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AC44u;
    // 0x52ac48: 0xe6230044  swc1        $f3, 0x44($s1) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52AC44u, 0x52AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AC4Cu;
label_52ac4c:
    // 0x52ac4c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x52AC4Cu;
    SET_GPR_U32(ctx, 31, 0x52AC54u);
    ctx->pc = 0x52AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AC4Cu;
    // 0x52ac50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x52AC4Cu, 0x52AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AC54u;
label_52ac54:
    // 0x52ac54: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x52ac54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x52ac58: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x52AC58u;
    {
        const bool branch_taken_0x52ac58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AC58u;
        // 0x52ac5c: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ac58) {
            ctx->pc = 0x52AC74u;
            goto label_52ac74;
        }
    }
    ctx->pc = 0x52AC60u;
    // 0x52ac60: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x52ac60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ac64: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52ac64u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52ac68: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52ac68u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52ac6c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x52ac6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x52ac70: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x52ac70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_52ac74:
    // 0x52ac74: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x52ac74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x52ac78: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x52ac78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52ac7c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x52ac7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ac80: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x52AC80u;
    SET_GPR_U32(ctx, 31, 0x52AC88u);
    ctx->pc = 0x52AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AC80u;
    // 0x52ac84: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x52AC80u, 0x52AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AC88u;
label_52ac88:
    // 0x52ac88: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x52ac88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x52ac8c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52ac8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52ac90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52ac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ac94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52ac94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ac98: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x52AC98u;
    SET_GPR_U32(ctx, 31, 0x52ACA0u);
    ctx->pc = 0x52AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AC98u;
    // 0x52ac9c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x52AC98u, 0x52ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ACA0u;
label_52aca0:
    // 0x52aca0: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x52ACA0u;
    {
        const bool branch_taken_0x52aca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ACA0u;
        // 0x52aca4: 0x9222003e  lbu         $v0, 0x3E($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52aca0) {
            ctx->pc = 0x52B120u;
            goto label_52b120;
        }
    }
    ctx->pc = 0x52ACA8u;
label_52aca8:
    // 0x52aca8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x52ACA8u;
    {
        const bool branch_taken_0x52aca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ACA8u;
        // 0x52acac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52aca8) {
            ctx->pc = 0x52ACCCu;
            goto label_52accc;
        }
    }
    ctx->pc = 0x52ACB0u;
    // 0x52acb0: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52acb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52acb4: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x52acb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x52acb8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52acb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52acbc: 0xc14ad0c  jal         func_52B430
    ctx->pc = 0x52ACBCu;
    SET_GPR_U32(ctx, 31, 0x52ACC4u);
    ctx->pc = 0x52ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52ACBCu;
    // 0x52acc0: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B430u, 0x52ACBCu, 0x52ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ACC4u;
label_52acc4:
    // 0x52acc4: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x52ACC4u;
    {
        const bool branch_taken_0x52acc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ACC4u;
        // 0x52acc8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52acc4) {
            ctx->pc = 0x52B11Cu;
            goto label_52b11c;
        }
    }
    ctx->pc = 0x52ACCCu;
label_52accc:
    // 0x52accc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x52acccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52acd0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52acd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52acd4: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52acd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52acd8: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52acd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52acdc: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x52acdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52ace0: 0x3c014208  lui         $at, 0x4208
    ctx->pc = 0x52ace0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16904 << 16));
    // 0x52ace4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52ace4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52ace8: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x52ACE8u;
    {
        const bool branch_taken_0x52ace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ACE8u;
        // 0x52acec: 0xe6220048  swc1        $f2, 0x48($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ace8) {
            ctx->pc = 0x52B118u;
            goto label_52b118;
        }
    }
    ctx->pc = 0x52ACF0u;
label_52acf0:
    // 0x52acf0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52ACF0u;
    {
        const bool branch_taken_0x52acf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ACF0u;
        // 0x52acf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52acf0) {
            ctx->pc = 0x52AD0Cu;
            goto label_52ad0c;
        }
    }
    ctx->pc = 0x52ACF8u;
    // 0x52acf8: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52acf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52acfc: 0xc14ad0c  jal         func_52B430
    ctx->pc = 0x52ACFCu;
    SET_GPR_U32(ctx, 31, 0x52AD04u);
    ctx->pc = 0x52AD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52ACFCu;
    // 0x52ad00: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B430u, 0x52ACFCu, 0x52AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AD04u;
label_52ad04:
    // 0x52ad04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52AD04u;
    {
        const bool branch_taken_0x52ad04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ad04) {
            ctx->pc = 0x52AD24u;
            goto label_52ad24;
        }
    }
    ctx->pc = 0x52AD0Cu;
label_52ad0c:
    // 0x52ad0c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x52ad0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ad10: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52ad10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ad14: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52ad14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ad18: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52ad18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52ad1c: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x52ad1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52ad20: 0xe6220048  swc1        $f2, 0x48($s1)
    ctx->pc = 0x52ad20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
label_52ad24:
    // 0x52ad24: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x52ad24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x52ad28: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52ad28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52ad2c: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x52AD2Cu;
    {
        const bool branch_taken_0x52ad2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AD2Cu;
        // 0x52ad30: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ad2c) {
            ctx->pc = 0x52B11Cu;
            goto label_52b11c;
        }
    }
    ctx->pc = 0x52AD34u;
label_52ad34:
    // 0x52ad34: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x52AD34u;
    {
        const bool branch_taken_0x52ad34 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AD34u;
        // 0x52ad38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ad34) {
            ctx->pc = 0x52AD70u;
            goto label_52ad70;
        }
    }
    ctx->pc = 0x52AD3Cu;
    // 0x52ad3c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x52ad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x52ad40: 0xa222003d  sb          $v0, 0x3D($s1)
    ctx->pc = 0x52ad40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x52ad44: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x52AD44u;
    SET_GPR_U32(ctx, 31, 0x52AD4Cu);
    ctx->pc = 0x52AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AD44u;
    // 0x52ad48: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x52AD44u, 0x52AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AD4Cu;
label_52ad4c:
    // 0x52ad4c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x52ad4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x52ad50: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52ad50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52ad54: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x52ad54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ad58: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52ad58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ad5c: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52ad5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ad60: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52ad60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52ad64: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x52ad64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52ad68: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x52AD68u;
    {
        const bool branch_taken_0x52ad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AD68u;
        // 0x52ad6c: 0xe6220048  swc1        $f2, 0x48($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ad68) {
            ctx->pc = 0x52ADE4u;
            goto label_52ade4;
        }
    }
    ctx->pc = 0x52AD70u;
label_52ad70:
    // 0x52ad70: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x52ad70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x52ad74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ad74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ad78: 0xc622005c  lwc1        $f2, 0x5C($s1)
    ctx->pc = 0x52ad78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ad7c: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x52ad7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x52ad80: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x52ad80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52ad84: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x52ad84u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x52ad88: 0xc6210058  lwc1        $f1, 0x58($s1)
    ctx->pc = 0x52ad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ad8c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x52ad8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x52ad90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ad90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ad94: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x52ad94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x52ad98: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x52ad98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52ad9c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x52ad9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x52ada0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52ADA0u;
    {
        const bool branch_taken_0x52ada0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ADA0u;
        // 0x52ada4: 0xe6220004  swc1        $f2, 0x4($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ada0) {
            ctx->pc = 0x52ADB8u;
            goto label_52adb8;
        }
    }
    ctx->pc = 0x52ADA8u;
    // 0x52ada8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x52ada8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x52adac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52adacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52adb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52ADB0u;
    {
        const bool branch_taken_0x52adb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ADB0u;
        // 0x52adb4: 0x460010a9  min.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = std::min(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52adb0) {
            ctx->pc = 0x52ADBCu;
            goto label_52adbc;
        }
    }
    ctx->pc = 0x52ADB8u;
label_52adb8:
    // 0x52adb8: 0x46001886  mov.s       $f2, $f3
    ctx->pc = 0x52adb8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[3]);
label_52adbc:
    // 0x52adbc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52ADBCu;
    SET_GPR_U32(ctx, 31, 0x52ADC4u);
    ctx->pc = 0x52ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52ADBCu;
    // 0x52adc0: 0xe6220004  swc1        $f2, 0x4($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52ADBCu, 0x52ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ADC4u;
label_52adc4:
    // 0x52adc4: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x52adc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x52adc8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52adc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52adcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52adccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52add0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x52ADD0u;
    SET_GPR_U32(ctx, 31, 0x52ADD8u);
    ctx->pc = 0x52ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52ADD0u;
    // 0x52add4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x52ADD0u, 0x52ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ADD8u;
label_52add8:
    // 0x52add8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x52add8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52addc: 0xc14acbe  jal         func_52B2F8
    ctx->pc = 0x52ADDCu;
    SET_GPR_U32(ctx, 31, 0x52ADE4u);
    ctx->pc = 0x52ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52ADDCu;
    // 0x52ade0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B2F8u, 0x52ADDCu, 0x52ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ADE4u;
label_52ade4:
    // 0x52ade4: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x52ADE4u;
    {
        const bool branch_taken_0x52ade4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ADE4u;
        // 0x52ade8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ade4) {
            ctx->pc = 0x52B11Cu;
            goto label_52b11c;
        }
    }
    ctx->pc = 0x52ADECu;
label_52adec:
    // 0x52adec: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52ADECu;
    SET_GPR_U32(ctx, 31, 0x52ADF4u);
    ctx->pc = 0x52ADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52ADECu;
    // 0x52adf0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52ADECu, 0x52ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ADF4u;
label_52adf4:
    // 0x52adf4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x52adf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52adf8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x52ADF8u;
    {
        const bool branch_taken_0x52adf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52adf8) {
            ctx->pc = 0x52AE18u;
            goto label_52ae18;
        }
    }
    ctx->pc = 0x52AE00u;
    // 0x52ae00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52AE00u;
    SET_GPR_U32(ctx, 31, 0x52AE08u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52AE00u, 0x52AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AE08u;
label_52ae08:
    // 0x52ae08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52ae08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ae0c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x52AE0Cu;
    SET_GPR_U32(ctx, 31, 0x52AE14u);
    ctx->pc = 0x52AE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AE0Cu;
    // 0x52ae10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x52AE0Cu, 0x52AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AE14u;
label_52ae14:
    // 0x52ae14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x52ae14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_52ae18:
    // 0x52ae18: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x52AE18u;
    {
        const bool branch_taken_0x52ae18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ae18) {
            ctx->pc = 0x52AE9Cu;
            goto label_52ae9c;
        }
    }
    ctx->pc = 0x52AE20u;
    // 0x52ae20: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x52ae20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x52ae24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ae24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ae28: 0xc623005c  lwc1        $f3, 0x5C($s1)
    ctx->pc = 0x52ae28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52ae2c: 0xc6220058  lwc1        $f2, 0x58($s1)
    ctx->pc = 0x52ae2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ae30: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x52ae30u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x52ae34: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x52ae34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x52ae38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52ae38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52ae3c: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x52ae3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x52ae40: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x52ae40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x52ae44: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x52ae44u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x52ae48: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x52ae48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x52ae4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ae4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ae50: 0x46032036  c.le.s      $f4, $f3
    ctx->pc = 0x52ae50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52ae54: 0xe6230004  swc1        $f3, 0x4($s1)
    ctx->pc = 0x52ae54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x52ae58: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x52ae58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x52ae5c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52AE5Cu;
    {
        const bool branch_taken_0x52ae5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AE5Cu;
        // 0x52ae60: 0xe6220000  swc1        $f2, 0x0($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ae5c) {
            ctx->pc = 0x52AE74u;
            goto label_52ae74;
        }
    }
    ctx->pc = 0x52AE64u;
    // 0x52ae64: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x52ae64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x52ae68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ae68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ae6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52AE6Cu;
    {
        const bool branch_taken_0x52ae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AE6Cu;
        // 0x52ae70: 0x460018e9  min.s       $f3, $f3, $f0 (Delay Slot)
        ctx->f[3] = std::min(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ae6c) {
            ctx->pc = 0x52AE78u;
            goto label_52ae78;
        }
    }
    ctx->pc = 0x52AE74u;
label_52ae74:
    // 0x52ae74: 0x460020c6  mov.s       $f3, $f4
    ctx->pc = 0x52ae74u;
    ctx->f[3] = FPU_MOV_S(ctx->f[4]);
label_52ae78:
    // 0x52ae78: 0xe6230004  swc1        $f3, 0x4($s1)
    ctx->pc = 0x52ae78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x52ae7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52ae7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ae80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52ae80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ae84: 0xc14acbe  jal         func_52B2F8
    ctx->pc = 0x52AE84u;
    SET_GPR_U32(ctx, 31, 0x52AE8Cu);
    ctx->pc = 0x52AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AE84u;
    // 0x52ae88: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B2F8u, 0x52AE84u, 0x52AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AE8Cu;
label_52ae8c:
    // 0x52ae8c: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x52ae8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x52ae90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52ae90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52ae94: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x52AE94u;
    {
        const bool branch_taken_0x52ae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AE94u;
        // 0x52ae98: 0x9222003e  lbu         $v0, 0x3E($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ae94) {
            ctx->pc = 0x52B120u;
            goto label_52b120;
        }
    }
    ctx->pc = 0x52AE9Cu;
label_52ae9c:
    // 0x52ae9c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x52AE9Cu;
    {
        const bool branch_taken_0x52ae9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AE9Cu;
        // 0x52aea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ae9c) {
            ctx->pc = 0x52AEC0u;
            goto label_52aec0;
        }
    }
    ctx->pc = 0x52AEA4u;
    // 0x52aea4: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52aea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52aea8: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x52aea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x52aeac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52aeacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52aeb0: 0xc14ad0c  jal         func_52B430
    ctx->pc = 0x52AEB0u;
    SET_GPR_U32(ctx, 31, 0x52AEB8u);
    ctx->pc = 0x52AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AEB0u;
    // 0x52aeb4: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B430u, 0x52AEB0u, 0x52AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AEB8u;
label_52aeb8:
    // 0x52aeb8: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x52AEB8u;
    {
        const bool branch_taken_0x52aeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AEB8u;
        // 0x52aebc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52aeb8) {
            ctx->pc = 0x52B11Cu;
            goto label_52b11c;
        }
    }
    ctx->pc = 0x52AEC0u;
label_52aec0:
    // 0x52aec0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x52aec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52aec4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52aec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52aec8: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52aec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52aecc: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52aeccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52aed0: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x52aed0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52aed4: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x52AED4u;
    {
        const bool branch_taken_0x52aed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AED4u;
        // 0x52aed8: 0xe6220048  swc1        $f2, 0x48($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52aed4) {
            ctx->pc = 0x52B110u;
            goto label_52b110;
        }
    }
    ctx->pc = 0x52AEDCu;
label_52aedc:
    // 0x52aedc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x52AEDCu;
    SET_GPR_U32(ctx, 31, 0x52AEE4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x52AEDCu, 0x52AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AEE4u;
label_52aee4:
    // 0x52aee4: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x52AEE4u;
    SET_GPR_U32(ctx, 31, 0x52AEECu);
    ctx->pc = 0x52AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AEE4u;
    // 0x52aee8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x52AEE4u, 0x52AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AEECu;
label_52aeec:
    // 0x52aeec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52AEECu;
    SET_GPR_U32(ctx, 31, 0x52AEF4u);
    ctx->pc = 0x52AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AEECu;
    // 0x52aef0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52AEECu, 0x52AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AEF4u;
label_52aef4:
    // 0x52aef4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52aef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52aef8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x52aef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x52aefc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52aefcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52af00: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52af00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52af04: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52af04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52af08: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x52af08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x52af0c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x52af0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x52af10: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x52af10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52af14: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x52af14u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x52af18: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x52af18u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    // 0x52af1c: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x52af1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52af20: 0x0  nop
    ctx->pc = 0x52af20u;
    // NOP
    // 0x52af24: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x52AF24u;
    {
        const bool branch_taken_0x52af24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AF24u;
        // 0x52af28: 0x2642fffe  addiu       $v0, $s2, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52af24) {
            ctx->pc = 0x52AF48u;
            goto label_52af48;
        }
    }
    ctx->pc = 0x52AF2Cu;
    // 0x52af2c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x52af2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x52af30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52AF30u;
    {
        const bool branch_taken_0x52af30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AF30u;
        // 0x52af34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52af30) {
            ctx->pc = 0x52AF4Cu;
            goto label_52af4c;
        }
    }
    ctx->pc = 0x52AF38u;
    // 0x52af38: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52AF38u;
    SET_GPR_U32(ctx, 31, 0x52AF40u);
    ctx->pc = 0x52AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AF38u;
    // 0x52af3c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52AF38u, 0x52AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AF40u;
label_52af40:
    // 0x52af40: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x52AF40u;
    {
        const bool branch_taken_0x52af40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52af40) {
            ctx->pc = 0x52AF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52AF40u;
            // 0x52af44: 0x9222003c  lbu         $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52AF50u;
            goto label_52af50;
        }
    }
    ctx->pc = 0x52AF48u;
label_52af48:
    // 0x52af48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x52af48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52af4c:
    // 0x52af4c: 0x9222003c  lbu         $v0, 0x3C($s1)
    ctx->pc = 0x52af4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
label_52af50:
    // 0x52af50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52AF50u;
    {
        const bool branch_taken_0x52af50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52af50) {
            ctx->pc = 0x52AF78u;
            goto label_52af78;
        }
    }
    ctx->pc = 0x52AF58u;
    // 0x52af58: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52AF58u;
    SET_GPR_U32(ctx, 31, 0x52AF60u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52AF58u, 0x52AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AF60u;
label_52af60:
    // 0x52af60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x52af60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52af64: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x52AF64u;
    {
        const bool branch_taken_0x52af64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x52af64) {
            ctx->pc = 0x52AF78u;
            goto label_52af78;
        }
    }
    ctx->pc = 0x52AF6Cu;
    // 0x52af6c: 0xa223003c  sb          $v1, 0x3C($s1)
    ctx->pc = 0x52af6cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x52af70: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x52AF70u;
    SET_GPR_U32(ctx, 31, 0x52AF78u);
    ctx->pc = 0x52AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AF70u;
    // 0x52af74: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x52AF70u, 0x52AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AF78u;
label_52af78:
    // 0x52af78: 0x52a00016  beql        $s5, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x52AF78u;
    {
        const bool branch_taken_0x52af78 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x52af78) {
            ctx->pc = 0x52AF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52AF78u;
            // 0x52af7c: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52AFD4u;
            goto label_52afd4;
        }
    }
    ctx->pc = 0x52AF80u;
    // 0x52af80: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x52af80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x52af84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x52af84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52af88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x52af88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x52af8c: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x52AF8Cu;
    {
        const bool branch_taken_0x52af8c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x52AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AF8Cu;
        // 0x52af90: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52af8c) {
            ctx->pc = 0x52AF9Cu;
            goto label_52af9c;
        }
    }
    ctx->pc = 0x52AF94u;
    // 0x52af94: 0x5640000f  bnel        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x52AF94u;
    {
        const bool branch_taken_0x52af94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x52af94) {
            ctx->pc = 0x52AF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52AF94u;
            // 0x52af98: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52AFD4u;
            goto label_52afd4;
        }
    }
    ctx->pc = 0x52AF9Cu;
label_52af9c:
    // 0x52af9c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52AF9Cu;
    {
        const bool branch_taken_0x52af9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AF9Cu;
        // 0x52afa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52af9c) {
            ctx->pc = 0x52AFB8u;
            goto label_52afb8;
        }
    }
    ctx->pc = 0x52AFA4u;
    // 0x52afa4: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52afa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52afa8: 0xc14ad0c  jal         func_52B430
    ctx->pc = 0x52AFA8u;
    SET_GPR_U32(ctx, 31, 0x52AFB0u);
    ctx->pc = 0x52AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AFA8u;
    // 0x52afac: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B430u, 0x52AFA8u, 0x52AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AFB0u;
label_52afb0:
    // 0x52afb0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x52AFB0u;
    {
        const bool branch_taken_0x52afb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AFB0u;
        // 0x52afb4: 0xa220003d  sb          $zero, 0x3D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 61), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52afb0) {
            ctx->pc = 0x52B0D0u;
            goto label_52b0d0;
        }
    }
    ctx->pc = 0x52AFB8u;
label_52afb8:
    // 0x52afb8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x52afb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52afbc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52afbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52afc0: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52afc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52afc4: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52afc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52afc8: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x52afc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52afcc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x52AFCCu;
    {
        const bool branch_taken_0x52afcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AFCCu;
        // 0x52afd0: 0xe6220048  swc1        $f2, 0x48($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52afcc) {
            ctx->pc = 0x52B0CCu;
            goto label_52b0cc;
        }
    }
    ctx->pc = 0x52AFD4u;
label_52afd4:
    // 0x52afd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x52afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x52afd8: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x52AFD8u;
    {
        const bool branch_taken_0x52afd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AFD8u;
        // 0x52afdc: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52afd8) {
            ctx->pc = 0x52B0A0u;
            goto label_52b0a0;
        }
    }
    ctx->pc = 0x52AFE0u;
    // 0x52afe0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52AFE0u;
    SET_GPR_U32(ctx, 31, 0x52AFE8u);
    ctx->pc = 0x52AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AFE0u;
    // 0x52afe4: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52AFE0u, 0x52AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AFE8u;
label_52afe8:
    // 0x52afe8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52afe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52afec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52afecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52aff0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52aff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52aff4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x52aff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x52aff8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x52aff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x52affc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x52affcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b000: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52B000u;
    SET_GPR_U32(ctx, 31, 0x52B008u);
    ctx->pc = 0x52B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B000u;
    // 0x52b004: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52B000u, 0x52B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B008u;
label_52b008:
    // 0x52b008: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52b008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52b00c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52b00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52b010: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52b010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52b014: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x52b014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x52b018: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x52b018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x52b01c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x52b01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b020: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52B020u;
    SET_GPR_U32(ctx, 31, 0x52B028u);
    ctx->pc = 0x52B024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B020u;
    // 0x52b024: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52B020u, 0x52B028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B028u;
label_52b028:
    // 0x52b028: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52B028u;
    {
        const bool branch_taken_0x52b028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52b028) {
            ctx->pc = 0x52B048u;
            goto label_52b048;
        }
    }
    ctx->pc = 0x52B030u;
    // 0x52b030: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x52b030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b034: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x52b034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b038: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52b038u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52b03c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52b03cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52b040: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x52b040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x52b044: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x52b044u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_52b048:
    // 0x52b048: 0xc6210034  lwc1        $f1, 0x34($s1)
    ctx->pc = 0x52b048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b04c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x52b04cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x52b050: 0x3c013ac4  lui         $at, 0x3AC4
    ctx->pc = 0x52b050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15044 << 16));
    // 0x52b054: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x52b054u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x52b058: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52b058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52b05c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x52b05cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x52b060: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x52b060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x52b064: 0x3c013a03  lui         $at, 0x3A03
    ctx->pc = 0x52b064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14851 << 16));
    // 0x52b068: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x52b068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x52b06c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x52b06cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x52b070: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x52b070u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x52b074: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x52b074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52b078: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x52b078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x52b07c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x52b07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x52b080: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52b080u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x52b084: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x52b084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52b088: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x52b088u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x52b08c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x52b08cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x52b090: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x52b090u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x52b094: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x52b094u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x52b098: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52B098u;
    {
        const bool branch_taken_0x52b098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B098u;
        // 0x52b09c: 0xe6220000  swc1        $f2, 0x0($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b098) {
            ctx->pc = 0x52B0A4u;
            goto label_52b0a4;
        }
    }
    ctx->pc = 0x52B0A0u;
label_52b0a0:
    // 0x52b0a0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x52b0a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52b0a4:
    // 0x52b0a4: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x52b0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b0a8: 0xc621005c  lwc1        $f1, 0x5C($s1)
    ctx->pc = 0x52b0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b0ac: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x52b0acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x52b0b0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x52b0b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x52b0b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52b0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52b0b8: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x52b0b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52b0bc: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x52b0bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52b0c0: 0xe6220048  swc1        $f2, 0x48($s1)
    ctx->pc = 0x52b0c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x52b0c4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x52b0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x52b0c8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x52b0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_52b0cc:
    // 0x52b0cc: 0xa220003d  sb          $zero, 0x3D($s1)
    ctx->pc = 0x52b0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 61), (uint8_t)GPR_U32(ctx, 0));
label_52b0d0:
    // 0x52b0d0: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x52b0d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x52b0d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52b0d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52b0d8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x52B0D8u;
    {
        const bool branch_taken_0x52b0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B0D8u;
        // 0x52b0dc: 0x9222003e  lbu         $v0, 0x3E($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b0d8) {
            ctx->pc = 0x52B120u;
            goto label_52b120;
        }
    }
    ctx->pc = 0x52B0E0u;
label_52b0e0:
    // 0x52b0e0: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x52b0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52b0e4: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x52b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x52b0e8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x52b0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b0ec: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x52b0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b0f0: 0x9223003d  lbu         $v1, 0x3D($s1)
    ctx->pc = 0x52b0f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
    // 0x52b0f4: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x52b0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x52b0f8: 0xe6220040  swc1        $f2, 0x40($s1)
    ctx->pc = 0x52b0f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x52b0fc: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x52b0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x52b100: 0xe6210048  swc1        $f1, 0x48($s1)
    ctx->pc = 0x52b100u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x52b104: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x52b104u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x52b108: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x52B108u;
    {
        const bool branch_taken_0x52b108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B108u;
        // 0x52b10c: 0xa220003c  sb          $zero, 0x3C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b108) {
            ctx->pc = 0x52B11Cu;
            goto label_52b11c;
        }
    }
    ctx->pc = 0x52B110u;
label_52b110:
    // 0x52b110: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x52b110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x52b114: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52b114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_52b118:
    // 0x52b118: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x52b118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52b11c:
    // 0x52b11c: 0x9222003e  lbu         $v0, 0x3E($s1)
    ctx->pc = 0x52b11cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
label_52b120:
    // 0x52b120: 0x54540005  bnel        $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x52B120u;
    {
        const bool branch_taken_0x52b120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x52b120) {
            ctx->pc = 0x52B124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52B120u;
            // 0x52b124: 0xa3808d69  sb          $zero, -0x7297($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937961), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52B138u;
            goto label_52b138;
        }
    }
    ctx->pc = 0x52B128u;
    // 0x52b128: 0x93828d69  lbu         $v0, -0x7297($gp)
    ctx->pc = 0x52b128u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937961)));
    // 0x52b12c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52B12Cu;
    {
        const bool branch_taken_0x52b12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52b12c) {
            ctx->pc = 0x52B130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52B12Cu;
            // 0x52b130: 0xc6200040  lwc1        $f0, 0x40($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52B140u;
            goto label_52b140;
        }
    }
    ctx->pc = 0x52B134u;
    // 0x52b134: 0xa3808d69  sb          $zero, -0x7297($gp)
    ctx->pc = 0x52b134u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937961), (uint8_t)GPR_U32(ctx, 0));
label_52b138:
    // 0x52b138: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x52b138u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52b13c: 0xc6200040  lwc1        $f0, 0x40($s1)
    ctx->pc = 0x52b13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52b140:
    // 0x52b140: 0xc6210044  lwc1        $f1, 0x44($s1)
    ctx->pc = 0x52b140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b144: 0xc6220048  lwc1        $f2, 0x48($s1)
    ctx->pc = 0x52b144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52b148: 0xa234003e  sb          $s4, 0x3E($s1)
    ctx->pc = 0x52b148u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 62), (uint8_t)GPR_U32(ctx, 20));
    // 0x52b14c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52b14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52b150: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x52b150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52b154: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52B154u;
    SET_GPR_U32(ctx, 31, 0x52B15Cu);
    ctx->pc = 0x52B158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B154u;
    // 0x52b158: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52B154u, 0x52B15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B15Cu;
label_52b15c:
    // 0x52b15c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52B15Cu;
    {
        const bool branch_taken_0x52b15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B15Cu;
        // 0x52b160: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b15c) {
            ctx->pc = 0x52B178u;
            goto label_52b178;
        }
    }
    ctx->pc = 0x52B164u;
    // 0x52b164: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x52b164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b168: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52b168u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52b16c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52b16cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52b170: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52b170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52b174: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x52b174u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_52b178:
    // 0x52b178: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x52B178u;
    {
        const bool branch_taken_0x52b178 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B178u;
        // 0x52b17c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b178) {
            ctx->pc = 0x52B19Cu;
            goto label_52b19c;
        }
    }
    ctx->pc = 0x52B180u;
    // 0x52b180: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x52b180u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52b184: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x52b184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b188: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x52b188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52b18c: 0xe620004c  swc1        $f0, 0x4C($s1)
    ctx->pc = 0x52b18cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
    // 0x52b190: 0xe6210050  swc1        $f1, 0x50($s1)
    ctx->pc = 0x52b190u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x52b194: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x52B194u;
    {
        const bool branch_taken_0x52b194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B194u;
        // 0x52b198: 0xe6220054  swc1        $f2, 0x54($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b194) {
            ctx->pc = 0x52B1C0u;
            goto label_52b1c0;
        }
    }
    ctx->pc = 0x52B19Cu;
label_52b19c:
    // 0x52b19c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x52b19cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52b1a0: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x52b1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x52b1a4: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x52b1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x52b1a8: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x52b1a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x52b1ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52b1acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x52b1b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52b1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b1b4: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52B1B4u;
    SET_GPR_U32(ctx, 31, 0x52B1BCu);
    ctx->pc = 0x52B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B1B4u;
    // 0x52b1b8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52B1B4u, 0x52B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B1BCu;
label_52b1bc:
    // 0x52b1bc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x52b1bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_52b1c0:
    // 0x52b1c0: 0xc620004c  lwc1        $f0, 0x4C($s1)
    ctx->pc = 0x52b1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b1c4: 0xc6210050  lwc1        $f1, 0x50($s1)
    ctx->pc = 0x52b1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b1c8: 0xc6220054  lwc1        $f2, 0x54($s1)
    ctx->pc = 0x52b1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52b1cc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52b1ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52b1d0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x52b1d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52b1d4: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x52B1D4u;
    {
        const bool branch_taken_0x52b1d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B1D4u;
        // 0x52b1d8: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b1d4) {
            ctx->pc = 0x52B1E8u;
            goto label_52b1e8;
        }
    }
    ctx->pc = 0x52B1DCu;
    // 0x52b1dc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x52b1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b1e0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x52b1e0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x52b1e4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x52b1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_52b1e8:
    // 0x52b1e8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x52b1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b1ec: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x52b1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x52b1f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52b1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b1f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x52b1f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b1f8: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x52b1f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x52b1fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b200: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x52b200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b204: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x52b204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x52b208: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x52b208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b20c: 0xc148e74  jal         func_5239D0
    ctx->pc = 0x52B20Cu;
    SET_GPR_U32(ctx, 31, 0x52B214u);
    ctx->pc = 0x52B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B20Cu;
    // 0x52b210: 0xe661000c  swc1        $f1, 0xC($s3) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5239D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5239D0u, 0x52B20Cu, 0x52B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B214u;
label_52b214:
    // 0x52b214: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52b214u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52b218: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x52b218u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x52b21c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52b21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b220: 0xc14ad7a  jal         func_52B5E8
    ctx->pc = 0x52B220u;
    SET_GPR_U32(ctx, 31, 0x52B228u);
    ctx->pc = 0x52B224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B220u;
    // 0x52b224: 0xe6200024  swc1        $f0, 0x24($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B5E8u, 0x52B220u, 0x52B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B228u;
label_52b228:
    // 0x52b228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b22c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52b22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b230: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x52b230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b234: 0xc148e74  jal         func_5239D0
    ctx->pc = 0x52B234u;
    SET_GPR_U32(ctx, 31, 0x52B23Cu);
    ctx->pc = 0x52B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B234u;
    // 0x52b238: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5239D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5239D0u, 0x52B234u, 0x52B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B23Cu;
label_52b23c:
    // 0x52b23c: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x52b23cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x52b240: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52b240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b244: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52b244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b248: 0xc14ad48  jal         func_52B520
    ctx->pc = 0x52B248u;
    SET_GPR_U32(ctx, 31, 0x52B250u);
    ctx->pc = 0x52B24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B248u;
    // 0x52b24c: 0x3ac60001  xori        $a2, $s6, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B520u, 0x52B248u, 0x52B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B250u;
label_52b250:
    // 0x52b250: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x52B250u;
    {
        const bool branch_taken_0x52b250 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B250u;
        // 0x52b254: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b250) {
            ctx->pc = 0x52B264u;
            goto label_52b264;
        }
    }
    ctx->pc = 0x52B258u;
    // 0x52b258: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x52b258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b25c: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x52b25cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x52b260: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x52b260u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_52b264:
    // 0x52b264: 0xc14acd8  jal         func_52B360
    ctx->pc = 0x52B264u;
    SET_GPR_U32(ctx, 31, 0x52B26Cu);
    ctx->pc = 0x52B268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B264u;
    // 0x52b268: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B360u, 0x52B264u, 0x52B26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B26Cu;
label_52b26c:
    // 0x52b26c: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52b26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52b270: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52b270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b274: 0xc148d12  jal         func_523448
    ctx->pc = 0x52B274u;
    SET_GPR_U32(ctx, 31, 0x52B27Cu);
    ctx->pc = 0x52B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B274u;
    // 0x52b278: 0xc62d0024  lwc1        $f13, 0x24($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523448u, 0x52B274u, 0x52B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B27Cu;
label_52b27c:
    // 0x52b27c: 0xc62e0024  lwc1        $f14, 0x24($s1)
    ctx->pc = 0x52b27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x52b280: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52b280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b284: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52b284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52b288: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x52b288u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x52b28c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x52b28cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x52b290: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52b290u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x52b294: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x52b294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x52b298: 0xc14c506  jal         func_531418
    ctx->pc = 0x52B298u;
    SET_GPR_U32(ctx, 31, 0x52B2A0u);
    ctx->pc = 0x52B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B298u;
    // 0x52b29c: 0xe6200030  swc1        $f0, 0x30($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x531418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531418u, 0x52B298u, 0x52B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B2A0u;
label_52b2a0:
    // 0x52b2a0: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x52B2A0u;
    SET_GPR_U32(ctx, 31, 0x52B2A8u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x52B2A0u, 0x52B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B2A8u;
label_52b2a8:
    // 0x52b2a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x52b2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b2ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x52b2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b2b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52b2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b2b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52b2b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b2b8: 0xc14d33a  jal         func_534CE8
    ctx->pc = 0x52B2B8u;
    SET_GPR_U32(ctx, 31, 0x52B2C0u);
    ctx->pc = 0x52B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B2B8u;
    // 0x52b2bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534CE8u, 0x52B2B8u, 0x52B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B2C0u;
label_52b2c0:
    // 0x52b2c0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x52b2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x52b2c4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x52b2c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x52b2c8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x52b2c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52b2cc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x52b2ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52b2d0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x52b2d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52b2d4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x52b2d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52b2d8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x52b2d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52b2dc: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x52b2dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52b2e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x52b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52b2e4: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x52b2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x52b2e8: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x52b2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52b2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x52B2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B2ECu;
        // 0x52b2f0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B2F4u;
    // 0x52b2f4: 0x0  nop
    ctx->pc = 0x52b2f4u;
    // NOP
}
