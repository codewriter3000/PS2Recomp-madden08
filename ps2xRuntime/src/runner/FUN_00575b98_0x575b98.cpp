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

// Function: FUN_00575b98
// Address: 0x575b98 - 0x575fc0
void FUN_00575b98_0x575b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00575b98_0x575b98");
#endif

    switch (ctx->pc) {
        case 0x575be8u: goto label_575be8;
        case 0x575c04u: goto label_575c04;
        case 0x575c28u: goto label_575c28;
        case 0x575c54u: goto label_575c54;
        case 0x575c64u: goto label_575c64;
        case 0x575c78u: goto label_575c78;
        case 0x575c8cu: goto label_575c8c;
        case 0x575ca4u: goto label_575ca4;
        case 0x575cb8u: goto label_575cb8;
        case 0x575cfcu: goto label_575cfc;
        case 0x575d0cu: goto label_575d0c;
        case 0x575d20u: goto label_575d20;
        case 0x575d34u: goto label_575d34;
        case 0x575d4cu: goto label_575d4c;
        case 0x575d60u: goto label_575d60;
        case 0x575da4u: goto label_575da4;
        case 0x575db8u: goto label_575db8;
        case 0x575de8u: goto label_575de8;
        case 0x575df0u: goto label_575df0;
        case 0x575e00u: goto label_575e00;
        case 0x575e44u: goto label_575e44;
        case 0x575edcu: goto label_575edc;
        case 0x575f2cu: goto label_575f2c;
        case 0x575f4cu: goto label_575f4c;
        case 0x575f84u: goto label_575f84;
        default: break;
    }

    ctx->pc = 0x575b98u;

    // 0x575b98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x575b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x575b9c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x575b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x575ba0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x575ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x575ba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x575ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575ba8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x575ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x575bac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x575bacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575bb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x575bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x575bb4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x575bb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575bb8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x575bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x575bbc: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x575bbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x575bc0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x575bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x575bc4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x575bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x575bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x575bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x575bcc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x575bccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575bd0: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x575bd0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x575bd4: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x575bd4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x575bd8: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x575bd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x575bdc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x575bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x575be0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x575BE0u;
    SET_GPR_U32(ctx, 31, 0x575BE8u);
    ctx->pc = 0x575BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575BE0u;
    // 0x575be4: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x575BE0u, 0x575BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575BE8u;
label_575be8:
    // 0x575be8: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x575be8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x575bec: 0x2e150001  sltiu       $s5, $s0, 0x1
    ctx->pc = 0x575becu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x575bf0: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x575BF0u;
    {
        const bool branch_taken_0x575bf0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x575BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575BF0u;
        // 0x575bf4: 0x92560001  lbu         $s6, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575bf0) {
            ctx->pc = 0x575C14u;
            goto label_575c14;
        }
    }
    ctx->pc = 0x575BF8u;
    // 0x575bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575bfc: 0xc15dcd2  jal         func_577348
    ctx->pc = 0x575BFCu;
    SET_GPR_U32(ctx, 31, 0x575C04u);
    ctx->pc = 0x575C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575BFCu;
    // 0x575c00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577348u, 0x575BFCu, 0x575C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575C04u;
label_575c04:
    // 0x575c04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x575c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x575c08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x575c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x575c0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x575C0Cu;
    {
        const bool branch_taken_0x575c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575C0Cu;
        // 0x575c10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575c0c) {
            ctx->pc = 0x575C38u;
            goto label_575c38;
        }
    }
    ctx->pc = 0x575C14u;
label_575c14:
    // 0x575c14: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x575C14u;
    {
        const bool branch_taken_0x575c14 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x575C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575C14u;
        // 0x575c18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575c14) {
            ctx->pc = 0x575C2Cu;
            goto label_575c2c;
        }
    }
    ctx->pc = 0x575C1Cu;
    // 0x575c1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c20: 0xc15da38  jal         func_5768E0
    ctx->pc = 0x575C20u;
    SET_GPR_U32(ctx, 31, 0x575C28u);
    ctx->pc = 0x575C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575C20u;
    // 0x575c24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5768E0u, 0x575C20u, 0x575C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575C28u;
label_575c28:
    // 0x575c28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x575c28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_575c2c:
    // 0x575c2c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x575c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x575c30: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x575c30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x575c34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x575c34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_575c38:
    // 0x575c38: 0x126000b5  beqz        $s3, . + 4 + (0xB5 << 2)
    ctx->pc = 0x575C38u;
    {
        const bool branch_taken_0x575c38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x575c38) {
            ctx->pc = 0x575F10u;
            goto label_575f10;
        }
    }
    ctx->pc = 0x575C40u;
    // 0x575c40: 0x12a00025  beqz        $s5, . + 4 + (0x25 << 2)
    ctx->pc = 0x575C40u;
    {
        const bool branch_taken_0x575c40 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x575C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575C40u;
        // 0x575c44: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575c40) {
            ctx->pc = 0x575CD8u;
            goto label_575cd8;
        }
    }
    ctx->pc = 0x575C48u;
    // 0x575c48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c4c: 0xc15d390  jal         func_574E40
    ctx->pc = 0x575C4Cu;
    SET_GPR_U32(ctx, 31, 0x575C54u);
    ctx->pc = 0x575C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575C4Cu;
    // 0x575c50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E40u, 0x575C4Cu, 0x575C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575C54u;
label_575c54:
    // 0x575c54: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x575c54u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x575c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c5c: 0xc15d3a6  jal         func_574E98
    ctx->pc = 0x575C5Cu;
    SET_GPR_U32(ctx, 31, 0x575C64u);
    ctx->pc = 0x575C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575C5Cu;
    // 0x575c60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E98u, 0x575C5Cu, 0x575C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575C64u;
label_575c64:
    // 0x575c64: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x575c64u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x575c68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c70: 0xc15d3bc  jal         func_574EF0
    ctx->pc = 0x575C70u;
    SET_GPR_U32(ctx, 31, 0x575C78u);
    ctx->pc = 0x575C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575C70u;
    // 0x575c74: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574EF0u, 0x575C70u, 0x575C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575C78u;
label_575c78:
    // 0x575c78: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x575c78u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x575c7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c84: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x575C84u;
    SET_GPR_U32(ctx, 31, 0x575C8Cu);
    ctx->pc = 0x575C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575C84u;
    // 0x575c88: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x575C84u, 0x575C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575C8Cu;
label_575c8c:
    // 0x575c8c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x575c8cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x575c90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x575c90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575c9c: 0xc15d400  jal         func_575000
    ctx->pc = 0x575C9Cu;
    SET_GPR_U32(ctx, 31, 0x575CA4u);
    ctx->pc = 0x575CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575C9Cu;
    // 0x575ca0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x575C9Cu, 0x575CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575CA4u;
label_575ca4:
    // 0x575ca4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x575ca4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x575ca8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575cac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575cb0: 0xc15d45c  jal         func_575170
    ctx->pc = 0x575CB0u;
    SET_GPR_U32(ctx, 31, 0x575CB8u);
    ctx->pc = 0x575CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575CB0u;
    // 0x575cb4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575170u, 0x575CB0u, 0x575CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575CB8u;
label_575cb8:
    // 0x575cb8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x575cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x575cbc: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x575cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x575cc0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x575cc0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x575cc4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x575cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575cc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x575cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x575ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x575cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575cd0: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x575CD0u;
    {
        const bool branch_taken_0x575cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575CD0u;
        // 0x575cd4: 0xc44c0108  lwc1        $f12, 0x108($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x575cd0) {
            ctx->pc = 0x575ED4u;
            goto label_575ed4;
        }
    }
    ctx->pc = 0x575CD8u;
label_575cd8:
    // 0x575cd8: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x575cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x575cdc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x575CDCu;
    {
        const bool branch_taken_0x575cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x575CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575CDCu;
        // 0x575ce0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575cdc) {
            ctx->pc = 0x575CF4u;
            goto label_575cf4;
        }
    }
    ctx->pc = 0x575CE4u;
    // 0x575ce4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x575ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x575ce8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x575ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x575cec: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x575CECu;
    {
        const bool branch_taken_0x575cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575CECu;
        // 0x575cf0: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575cec) {
            ctx->pc = 0x575EE0u;
            goto label_575ee0;
        }
    }
    ctx->pc = 0x575CF4u;
label_575cf4:
    // 0x575cf4: 0xc15d390  jal         func_574E40
    ctx->pc = 0x575CF4u;
    SET_GPR_U32(ctx, 31, 0x575CFCu);
    ctx->pc = 0x575CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575CF4u;
    // 0x575cf8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E40u, 0x575CF4u, 0x575CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575CFCu;
label_575cfc:
    // 0x575cfc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x575cfcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x575d00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d04: 0xc15d3a6  jal         func_574E98
    ctx->pc = 0x575D04u;
    SET_GPR_U32(ctx, 31, 0x575D0Cu);
    ctx->pc = 0x575D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575D04u;
    // 0x575d08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E98u, 0x575D04u, 0x575D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575D0Cu;
label_575d0c:
    // 0x575d0c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x575d0cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x575d10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d18: 0xc15d3bc  jal         func_574EF0
    ctx->pc = 0x575D18u;
    SET_GPR_U32(ctx, 31, 0x575D20u);
    ctx->pc = 0x575D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575D18u;
    // 0x575d1c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574EF0u, 0x575D18u, 0x575D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575D20u;
label_575d20:
    // 0x575d20: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x575d20u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x575d24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x575d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d2c: 0xc15d45c  jal         func_575170
    ctx->pc = 0x575D2Cu;
    SET_GPR_U32(ctx, 31, 0x575D34u);
    ctx->pc = 0x575D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575D2Cu;
    // 0x575d30: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575170u, 0x575D2Cu, 0x575D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575D34u;
label_575d34:
    // 0x575d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x575d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x575d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d40: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x575d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x575d44: 0xc15d400  jal         func_575000
    ctx->pc = 0x575D44u;
    SET_GPR_U32(ctx, 31, 0x575D4Cu);
    ctx->pc = 0x575D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575D44u;
    // 0x575d48: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x575D44u, 0x575D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575D4Cu;
label_575d4c:
    // 0x575d4c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x575d4cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x575d50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x575d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d58: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x575D58u;
    SET_GPR_U32(ctx, 31, 0x575D60u);
    ctx->pc = 0x575D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575D58u;
    // 0x575d5c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x575D58u, 0x575D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575D60u;
label_575d60:
    // 0x575d60: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x575d60u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x575d64: 0xc6410b18  lwc1        $f1, 0xB18($s2)
    ctx->pc = 0x575d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x575d68: 0x3c01435e  lui         $at, 0x435E
    ctx->pc = 0x575d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17246 << 16));
    // 0x575d6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x575d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575d70: 0x0  nop
    ctx->pc = 0x575d70u;
    // NOP
    // 0x575d74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x575d74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575d78: 0x0  nop
    ctx->pc = 0x575d78u;
    // NOP
    // 0x575d7c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x575D7Cu;
    {
        const bool branch_taken_0x575d7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x575D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575D7Cu;
        // 0x575d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575d7c) {
            ctx->pc = 0x575D94u;
            goto label_575d94;
        }
    }
    ctx->pc = 0x575D84u;
    // 0x575d84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x575d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x575d88: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x575d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x575d8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x575D8Cu;
    {
        const bool branch_taken_0x575d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575D8Cu;
        // 0x575d90: 0x4615b001  sub.s       $f0, $f22, $f21 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575d8c) {
            ctx->pc = 0x575DC0u;
            goto label_575dc0;
        }
    }
    ctx->pc = 0x575D94u;
label_575d94:
    // 0x575d94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x575d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x575d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575d9c: 0xc15d400  jal         func_575000
    ctx->pc = 0x575D9Cu;
    SET_GPR_U32(ctx, 31, 0x575DA4u);
    ctx->pc = 0x575DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575D9Cu;
    // 0x575da0: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x575D9Cu, 0x575DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575DA4u;
label_575da4:
    // 0x575da4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x575da4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x575da8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575dac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575db0: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x575DB0u;
    SET_GPR_U32(ctx, 31, 0x575DB8u);
    ctx->pc = 0x575DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575DB0u;
    // 0x575db4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x575DB0u, 0x575DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575DB8u;
label_575db8:
    // 0x575db8: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x575db8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x575dbc: 0x4615b001  sub.s       $f0, $f22, $f21
    ctx->pc = 0x575dbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
label_575dc0:
    // 0x575dc0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x575dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x575dc4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x575dc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x575dc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x575dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x575dcc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x575dccu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x575dd0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x575dd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575dd4: 0x0  nop
    ctx->pc = 0x575dd4u;
    // NOP
    // 0x575dd8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x575DD8u;
    {
        const bool branch_taken_0x575dd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x575dd8) {
            ctx->pc = 0x575E10u;
            goto label_575e10;
        }
    }
    ctx->pc = 0x575DE0u;
    // 0x575de0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x575DE0u;
    SET_GPR_U32(ctx, 31, 0x575DE8u);
    ctx->pc = 0x575DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575DE0u;
    // 0x575de4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x575DE0u, 0x575DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575DE8u;
label_575de8:
    // 0x575de8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x575DE8u;
    SET_GPR_U32(ctx, 31, 0x575DF0u);
    ctx->pc = 0x575DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575DE8u;
    // 0x575dec: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x575DE8u, 0x575DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575DF0u;
label_575df0:
    // 0x575df0: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x575df0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x575df4: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x575df4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x575df8: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x575DF8u;
    SET_GPR_U32(ctx, 31, 0x575E00u);
    ctx->pc = 0x575DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575DF8u;
    // 0x575dfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x575DF8u, 0x575E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575E00u;
label_575e00:
    // 0x575e00: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x575E00u;
    {
        const bool branch_taken_0x575e00 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x575e00) {
            ctx->pc = 0x575E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575E00u;
            // 0x575e04: 0x4616a500  add.s       $f20, $f20, $f22 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x575E24u;
            goto label_575e24;
        }
    }
    ctx->pc = 0x575E08u;
    // 0x575e08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x575E08u;
    {
        const bool branch_taken_0x575e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575E08u;
        // 0x575e0c: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575e08) {
            ctx->pc = 0x575E2Cu;
            goto label_575e2c;
        }
    }
    ctx->pc = 0x575E10u;
label_575e10:
    // 0x575e10: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x575e10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575e14: 0x0  nop
    ctx->pc = 0x575e14u;
    // NOP
    // 0x575e18: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x575E18u;
    {
        const bool branch_taken_0x575e18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x575e18) {
            ctx->pc = 0x575E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575E18u;
            // 0x575e1c: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x575E2Cu;
            goto label_575e2c;
        }
    }
    ctx->pc = 0x575E20u;
    // 0x575e20: 0x4616a500  add.s       $f20, $f20, $f22
    ctx->pc = 0x575e20u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
label_575e24:
    // 0x575e24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x575E24u;
    {
        const bool branch_taken_0x575e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575E24u;
        // 0x575e28: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575e24) {
            ctx->pc = 0x575E30u;
            goto label_575e30;
        }
    }
    ctx->pc = 0x575E2Cu;
label_575e2c:
    // 0x575e2c: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x575e2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_575e30:
    // 0x575e30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575e34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x575e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575e38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x575e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575e3c: 0xc15d400  jal         func_575000
    ctx->pc = 0x575E3Cu;
    SET_GPR_U32(ctx, 31, 0x575E44u);
    ctx->pc = 0x575E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575E3Cu;
    // 0x575e40: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x575E3Cu, 0x575E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575E44u;
label_575e44:
    // 0x575e44: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x575e44u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x575e48: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x575e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x575e4c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x575e4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x575e50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x575e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x575e54: 0x0  nop
    ctx->pc = 0x575e54u;
    // NOP
    // 0x575e58: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x575e58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575e5c: 0x0  nop
    ctx->pc = 0x575e5cu;
    // NOP
    // 0x575e60: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x575E60u;
    {
        const bool branch_taken_0x575e60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x575E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575E60u;
        // 0x575e64: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575e60) {
            ctx->pc = 0x575E78u;
            goto label_575e78;
        }
    }
    ctx->pc = 0x575E68u;
    // 0x575e68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x575e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x575e6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x575e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575e70: 0x0  nop
    ctx->pc = 0x575e70u;
    // NOP
    // 0x575e74: 0x4600a329  min.s       $f12, $f20, $f0
    ctx->pc = 0x575e74u;
    ctx->f[12] = std::min(ctx->f[20], ctx->f[0]);
label_575e78:
    // 0x575e78: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x575e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x575e7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x575e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575e80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x575e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x575e84: 0x8c420110  lw          $v0, 0x110($v0)
    ctx->pc = 0x575e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x575e88: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x575E88u;
    {
        const bool branch_taken_0x575e88 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x575E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575E88u;
        // 0x575e8c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575e88) {
            ctx->pc = 0x575EA4u;
            goto label_575ea4;
        }
    }
    ctx->pc = 0x575E90u;
    // 0x575e90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x575e90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575e94: 0x0  nop
    ctx->pc = 0x575e94u;
    // NOP
    // 0x575e98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x575e98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x575e9c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x575E9Cu;
    {
        const bool branch_taken_0x575e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575E9Cu;
        // 0x575ea0: 0x46006502  mul.s       $f20, $f12, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575e9c) {
            ctx->pc = 0x575EC4u;
            goto label_575ec4;
        }
    }
    ctx->pc = 0x575EA4u;
label_575ea4:
    // 0x575ea4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x575ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x575ea8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x575ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x575eac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x575eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x575eb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x575eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575eb4: 0x0  nop
    ctx->pc = 0x575eb4u;
    // NOP
    // 0x575eb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x575eb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x575ebc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x575ebcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x575ec0: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x575ec0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_575ec4:
    // 0x575ec4: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x575ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x575ec8: 0xc44c0108  lwc1        $f12, 0x108($v0)
    ctx->pc = 0x575ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x575ecc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x575eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575ed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x575ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_575ed4:
    // 0x575ed4: 0xc186b7e  jal         func_61ADF8
    ctx->pc = 0x575ED4u;
    SET_GPR_U32(ctx, 31, 0x575EDCu);
    ctx->pc = 0x575ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575ED4u;
    // 0x575ed8: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61ADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61ADF8u, 0x575ED4u, 0x575EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575EDCu;
label_575edc:
    // 0x575edc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x575edcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_575ee0:
    // 0x575ee0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x575ee0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575ee4: 0x0  nop
    ctx->pc = 0x575ee4u;
    // NOP
    // 0x575ee8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x575ee8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575eec: 0x0  nop
    ctx->pc = 0x575eecu;
    // NOP
    // 0x575ef0: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x575EF0u;
    {
        const bool branch_taken_0x575ef0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x575ef0) {
            ctx->pc = 0x575EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575EF0u;
            // 0x575ef4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x575F24u;
            goto label_575f24;
        }
    }
    ctx->pc = 0x575EF8u;
    // 0x575ef8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x575ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x575efc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x575efcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575f00: 0x0  nop
    ctx->pc = 0x575f00u;
    // NOP
    // 0x575f04: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x575f04u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
    // 0x575f08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x575F08u;
    {
        const bool branch_taken_0x575f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575F08u;
        // 0x575f0c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575f08) {
            ctx->pc = 0x575F24u;
            goto label_575f24;
        }
    }
    ctx->pc = 0x575F10u;
label_575f10:
    // 0x575f10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x575f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x575f14: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x575f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x575f18: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x575F18u;
    {
        const bool branch_taken_0x575f18 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x575f18) {
            ctx->pc = 0x575F24u;
            goto label_575f24;
        }
    }
    ctx->pc = 0x575F20u;
    // 0x575f20: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x575f20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_575f24:
    // 0x575f24: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x575F24u;
    SET_GPR_U32(ctx, 31, 0x575F2Cu);
    ctx->pc = 0x575F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575F24u;
    // 0x575f28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x575F24u, 0x575F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575F2Cu;
label_575f2c:
    // 0x575f2c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x575f2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575f30: 0x0  nop
    ctx->pc = 0x575f30u;
    // NOP
    // 0x575f34: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x575F34u;
    {
        const bool branch_taken_0x575f34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x575f34) {
            ctx->pc = 0x575F60u;
            goto label_575f60;
        }
    }
    ctx->pc = 0x575F3Cu;
    // 0x575f3c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x575F3Cu;
    {
        const bool branch_taken_0x575f3c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x575F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575F3Cu;
        // 0x575f40: 0x3a830004  xori        $v1, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575f3c) {
            ctx->pc = 0x575F54u;
            goto label_575f54;
        }
    }
    ctx->pc = 0x575F44u;
    // 0x575f44: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x575F44u;
    SET_GPR_U32(ctx, 31, 0x575F4Cu);
    ctx->pc = 0x575F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575F44u;
    // 0x575f48: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x575F44u, 0x575F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575F4Cu;
label_575f4c:
    // 0x575f4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x575F4Cu;
    {
        const bool branch_taken_0x575f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575F4Cu;
        // 0x575f50: 0xac520064  sw          $s2, 0x64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575f4c) {
            ctx->pc = 0x575F78u;
            goto label_575f78;
        }
    }
    ctx->pc = 0x575F54u;
label_575f54:
    // 0x575f54: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x575f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x575f58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x575F58u;
    {
        const bool branch_taken_0x575f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575F58u;
        // 0x575f5c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575f58) {
            ctx->pc = 0x575F74u;
            goto label_575f74;
        }
    }
    ctx->pc = 0x575F60u;
label_575f60:
    // 0x575f60: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x575F60u;
    {
        const bool branch_taken_0x575f60 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x575F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575F60u;
        // 0x575f64: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575f60) {
            ctx->pc = 0x575F78u;
            goto label_575f78;
        }
    }
    ctx->pc = 0x575F68u;
    // 0x575f68: 0x3a830004  xori        $v1, $s4, 0x4
    ctx->pc = 0x575f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)4);
    // 0x575f6c: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x575f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x575f70: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x575f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_575f74:
    // 0x575f74: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x575f74u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_575f78:
    // 0x575f78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x575f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575f7c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x575F7Cu;
    SET_GPR_U32(ctx, 31, 0x575F84u);
    ctx->pc = 0x575F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575F7Cu;
    // 0x575f80: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x575F7Cu, 0x575F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575F84u;
label_575f84:
    // 0x575f84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x575f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575f88: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x575f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x575f8c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x575f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x575f90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x575f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x575f94: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x575f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x575f98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x575f98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x575f9c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x575f9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x575fa0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x575fa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x575fa4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x575fa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x575fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x575fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x575fac: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x575facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x575fb0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x575fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x575fb4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x575fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x575fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x575FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x575FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575FB8u;
        // 0x575fbc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x575FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x575FC0u;
}
