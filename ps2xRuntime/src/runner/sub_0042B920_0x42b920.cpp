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

// Function: sub_0042B920
// Address: 0x42b920 - 0x42bd78
void sub_0042B920_0x42b920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042B920_0x42b920");
#endif

    switch (ctx->pc) {
        case 0x42b944u: goto label_42b944;
        case 0x42b958u: goto label_42b958;
        case 0x42b994u: goto label_42b994;
        case 0x42b9a0u: goto label_42b9a0;
        case 0x42b9a8u: goto label_42b9a8;
        case 0x42b9b4u: goto label_42b9b4;
        case 0x42b9c4u: goto label_42b9c4;
        case 0x42b9d0u: goto label_42b9d0;
        case 0x42b9e4u: goto label_42b9e4;
        case 0x42b9f8u: goto label_42b9f8;
        case 0x42ba38u: goto label_42ba38;
        case 0x42ba5cu: goto label_42ba5c;
        case 0x42ba64u: goto label_42ba64;
        case 0x42ba6cu: goto label_42ba6c;
        case 0x42ba74u: goto label_42ba74;
        case 0x42ba7cu: goto label_42ba7c;
        case 0x42baa4u: goto label_42baa4;
        case 0x42baacu: goto label_42baac;
        case 0x42bab4u: goto label_42bab4;
        case 0x42bac4u: goto label_42bac4;
        case 0x42baecu: goto label_42baec;
        case 0x42bb18u: goto label_42bb18;
        case 0x42bb28u: goto label_42bb28;
        case 0x42bb30u: goto label_42bb30;
        case 0x42bb38u: goto label_42bb38;
        case 0x42bb40u: goto label_42bb40;
        case 0x42bb70u: goto label_42bb70;
        case 0x42bb80u: goto label_42bb80;
        case 0x42bb8cu: goto label_42bb8c;
        case 0x42bb94u: goto label_42bb94;
        case 0x42bbb0u: goto label_42bbb0;
        case 0x42bbb8u: goto label_42bbb8;
        case 0x42bbc8u: goto label_42bbc8;
        case 0x42bbd8u: goto label_42bbd8;
        case 0x42bc08u: goto label_42bc08;
        case 0x42bc18u: goto label_42bc18;
        case 0x42bc64u: goto label_42bc64;
        case 0x42bc80u: goto label_42bc80;
        case 0x42bc9cu: goto label_42bc9c;
        case 0x42bcb8u: goto label_42bcb8;
        case 0x42bcccu: goto label_42bccc;
        case 0x42bcd4u: goto label_42bcd4;
        case 0x42bce4u: goto label_42bce4;
        case 0x42bcecu: goto label_42bcec;
        case 0x42bcf4u: goto label_42bcf4;
        case 0x42bcfcu: goto label_42bcfc;
        case 0x42bd04u: goto label_42bd04;
        case 0x42bd0cu: goto label_42bd0c;
        case 0x42bd18u: goto label_42bd18;
        case 0x42bd68u: goto label_42bd68;
        default: break;
    }

    ctx->pc = 0x42b920u;

label_42b920:
    // 0x42b920: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x42b920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x42b924: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x42b924u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x42b928: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x42b928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x42b92c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42b92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42b930: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42b930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42b934: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42b934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42b938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b93c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42B93Cu;
    SET_GPR_U32(ctx, 31, 0x42B944u);
    ctx->pc = 0x42B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B93Cu;
    // 0x42b940: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42B93Cu, 0x42B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B944u;
label_42b944:
    // 0x42b944: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x42b944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x42b948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42b948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b94c: 0x24733bc8  addiu       $s3, $v1, 0x3BC8
    ctx->pc = 0x42b94cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 15304));
    // 0x42b950: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B950u;
    SET_GPR_U32(ctx, 31, 0x42B958u);
    ctx->pc = 0x42B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B950u;
    // 0x42b954: 0x96650098  lhu         $a1, 0x98($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B950u, 0x42B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B958u;
label_42b958:
    // 0x42b958: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x42B958u;
    {
        const bool branch_taken_0x42b958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B958u;
        // 0x42b95c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b958) {
            ctx->pc = 0x42BA08u;
            goto label_42ba08;
        }
    }
    ctx->pc = 0x42B960u;
    // 0x42b960: 0x926200be  lbu         $v0, 0xBE($s3)
    ctx->pc = 0x42b960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 190)));
    // 0x42b964: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x42B964u;
    {
        const bool branch_taken_0x42b964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B964u;
        // 0x42b968: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b964) {
            ctx->pc = 0x42BA0Cu;
            goto label_42ba0c;
        }
    }
    ctx->pc = 0x42B96Cu;
    // 0x42b96c: 0xc66100a8  lwc1        $f1, 0xA8($s3)
    ctx->pc = 0x42b96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42b970: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x42b970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x42b974: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b978: 0x0  nop
    ctx->pc = 0x42b978u;
    // NOP
    // 0x42b97c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42b97cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b980: 0x0  nop
    ctx->pc = 0x42b980u;
    // NOP
    // 0x42b984: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x42B984u;
    {
        const bool branch_taken_0x42b984 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42b984) {
            ctx->pc = 0x42B988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B984u;
            // 0x42b988: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BA00u;
            goto label_42ba00;
        }
    }
    ctx->pc = 0x42B98Cu;
    // 0x42b98c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42B98Cu;
    SET_GPR_U32(ctx, 31, 0x42B994u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42B98Cu, 0x42B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B994u;
label_42b994:
    // 0x42b994: 0x96650098  lhu         $a1, 0x98($s3)
    ctx->pc = 0x42b994u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 152)));
    // 0x42b998: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B998u;
    SET_GPR_U32(ctx, 31, 0x42B9A0u);
    ctx->pc = 0x42B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B998u;
    // 0x42b99c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B998u, 0x42B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B9A0u;
label_42b9a0:
    // 0x42b9a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42B9A0u;
    SET_GPR_U32(ctx, 31, 0x42B9A8u);
    ctx->pc = 0x42B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B9A0u;
    // 0x42b9a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42B9A0u, 0x42B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B9A8u;
label_42b9a8:
    // 0x42b9a8: 0x9665009c  lhu         $a1, 0x9C($s3)
    ctx->pc = 0x42b9a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x42b9ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B9ACu;
    SET_GPR_U32(ctx, 31, 0x42B9B4u);
    ctx->pc = 0x42B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B9ACu;
    // 0x42b9b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B9ACu, 0x42B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B9B4u;
label_42b9b4:
    // 0x42b9b4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x42b9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x42b9b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42b9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b9bc: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42B9BCu;
    SET_GPR_U32(ctx, 31, 0x42B9C4u);
    ctx->pc = 0x42B9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B9BCu;
    // 0x42b9c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42B9BCu, 0x42B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B9C4u;
label_42b9c4:
    // 0x42b9c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42b9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b9c8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42B9C8u;
    SET_GPR_U32(ctx, 31, 0x42B9D0u);
    ctx->pc = 0x42B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B9C8u;
    // 0x42b9cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42B9C8u, 0x42B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B9D0u;
label_42b9d0:
    // 0x42b9d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42b9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b9d4: 0x92320002  lbu         $s2, 0x2($s1)
    ctx->pc = 0x42b9d4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x42b9d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42b9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b9dc: 0xc13dc64  jal         func_4F7190
    ctx->pc = 0x42B9DCu;
    SET_GPR_U32(ctx, 31, 0x42B9E4u);
    ctx->pc = 0x42B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B9DCu;
    // 0x42b9e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7190u, 0x42B9DCu, 0x42B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B9E4u;
label_42b9e4:
    // 0x42b9e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42b9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b9e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x42b9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b9ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x42b9ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b9f0: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x42B9F0u;
    SET_GPR_U32(ctx, 31, 0x42B9F8u);
    ctx->pc = 0x42B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B9F0u;
    // 0x42b9f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x42B9F0u, 0x42B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B9F8u;
label_42b9f8:
    // 0x42b9f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42B9F8u;
    {
        const bool branch_taken_0x42b9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B9F8u;
        // 0x42b9fc: 0xae6000a8  sw          $zero, 0xA8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b9f8) {
            ctx->pc = 0x42BA04u;
            goto label_42ba04;
        }
    }
    ctx->pc = 0x42BA00u;
label_42ba00:
    // 0x42ba00: 0xe66000a8  swc1        $f0, 0xA8($s3)
    ctx->pc = 0x42ba00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 168), bits); }
label_42ba04:
    // 0x42ba04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42ba04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_42ba08:
    // 0x42ba08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42ba08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_42ba0c:
    // 0x42ba0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42ba0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42ba10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x42ba10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42ba14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ba14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ba18: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x42ba18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42ba1c: 0x3e00008  jr          $ra
    ctx->pc = 0x42BA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BA1Cu;
        // 0x42ba20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BA24u;
    // 0x42ba24: 0x0  nop
    ctx->pc = 0x42ba24u;
    // NOP
    // 0x42ba28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ba28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ba2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ba2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ba30: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42BA30u;
    SET_GPR_U32(ctx, 31, 0x42BA38u);
    ctx->pc = 0x42BA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA30u;
    // 0x42ba34: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42BA30u, 0x42BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA38u;
label_42ba38:
    // 0x42ba38: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42ba3c: 0x24423bc8  addiu       $v0, $v0, 0x3BC8
    ctx->pc = 0x42ba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42ba40: 0xac4000a8  sw          $zero, 0xA8($v0)
    ctx->pc = 0x42ba40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943C70u, _value); } while (0);
    // 0x42ba44: 0xa04000be  sb          $zero, 0xBE($v0)
    ctx->pc = 0x42ba44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C86u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C86u, _value); } while (0);
    // 0x42ba48: 0xa04000bf  sb          $zero, 0xBF($v0)
    ctx->pc = 0x42ba48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C87u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C87u, _value); } while (0);
    // 0x42ba4c: 0xa04000c1  sb          $zero, 0xC1($v0)
    ctx->pc = 0x42ba4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C89u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C89u, _value); } while (0);
    // 0x42ba50: 0xa04000c0  sb          $zero, 0xC0($v0)
    ctx->pc = 0x42ba50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C88u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C88u, _value); } while (0);
    // 0x42ba54: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42BA54u;
    SET_GPR_U32(ctx, 31, 0x42BA5Cu);
    ctx->pc = 0x42BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA54u;
    // 0x42ba58: 0xac4000b8  sw          $zero, 0xB8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42BA54u, 0x42BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA5Cu;
label_42ba5c:
    // 0x42ba5c: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42BA5Cu;
    SET_GPR_U32(ctx, 31, 0x42BA64u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42BA5Cu, 0x42BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA64u;
label_42ba64:
    // 0x42ba64: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42BA64u;
    SET_GPR_U32(ctx, 31, 0x42BA6Cu);
    ctx->pc = 0x42BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA64u;
    // 0x42ba68: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42BA64u, 0x42BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA6Cu;
label_42ba6c:
    // 0x42ba6c: 0xc10abc2  jal         func_42AF08
    ctx->pc = 0x42BA6Cu;
    SET_GPR_U32(ctx, 31, 0x42BA74u);
    ctx->pc = 0x42AF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42AF08u, 0x42BA6Cu, 0x42BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA74u;
label_42ba74:
    // 0x42ba74: 0xc10ac5e  jal         func_42B178
    ctx->pc = 0x42BA74u;
    SET_GPR_U32(ctx, 31, 0x42BA7Cu);
    ctx->pc = 0x42B178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B178u, 0x42BA74u, 0x42BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA7Cu;
label_42ba7c:
    // 0x42ba7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ba7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ba80: 0x3e00008  jr          $ra
    ctx->pc = 0x42BA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BA80u;
        // 0x42ba84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BA88u;
    // 0x42ba88: 0x3e00008  jr          $ra
    ctx->pc = 0x42BA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BA90u;
    // 0x42ba90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42ba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42ba94: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x42ba94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x42ba98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ba98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ba9c: 0xc10ae48  jal         func_42B920
    ctx->pc = 0x42BA9Cu;
    SET_GPR_U32(ctx, 31, 0x42BAA4u);
    ctx->pc = 0x42BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA9Cu;
    // 0x42baa0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42B920u;
    goto label_42b920;
    ctx->pc = 0x42BAA4u;
label_42baa4:
    // 0x42baa4: 0xc10ac88  jal         func_42B220
    ctx->pc = 0x42BAA4u;
    SET_GPR_U32(ctx, 31, 0x42BAACu);
    ctx->pc = 0x42BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BAA4u;
    // 0x42baa8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B220u, 0x42BAA4u, 0x42BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAACu;
label_42baac:
    // 0x42baac: 0xc10ace0  jal         func_42B380
    ctx->pc = 0x42BAACu;
    SET_GPR_U32(ctx, 31, 0x42BAB4u);
    ctx->pc = 0x42BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BAACu;
    // 0x42bab0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B380u, 0x42BAACu, 0x42BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAB4u;
label_42bab4:
    // 0x42bab4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x42BAB4u;
    {
        const bool branch_taken_0x42bab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42bab4) {
            ctx->pc = 0x42BB38u;
            goto label_42bb38;
        }
    }
    ctx->pc = 0x42BABCu;
    // 0x42babc: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42BABCu;
    SET_GPR_U32(ctx, 31, 0x42BAC4u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42BABCu, 0x42BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAC4u;
label_42bac4:
    // 0x42bac4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42bac8: 0x24453bc8  addiu       $a1, $v0, 0x3BC8
    ctx->pc = 0x42bac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42bacc: 0x8ca300b0  lw          $v1, 0xB0($a1)
    ctx->pc = 0x42baccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x943C78u));
    // 0x42bad0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x42bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x42bad4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x42bad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x42bad8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42BAD8u;
    {
        const bool branch_taken_0x42bad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BAD8u;
        // 0x42badc: 0xaca300b0  sw          $v1, 0xB0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bad8) {
            ctx->pc = 0x42BAF4u;
            goto label_42baf4;
        }
    }
    ctx->pc = 0x42BAE0u;
    // 0x42bae0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42bae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42bae4: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42BAE4u;
    SET_GPR_U32(ctx, 31, 0x42BAECu);
    ctx->pc = 0x42BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BAE4u;
    // 0x42bae8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42BAE4u, 0x42BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAECu;
label_42baec:
    // 0x42baec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x42BAECu;
    {
        const bool branch_taken_0x42baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42baec) {
            ctx->pc = 0x42BB38u;
            goto label_42bb38;
        }
    }
    ctx->pc = 0x42BAF4u;
label_42baf4:
    // 0x42baf4: 0x8ca200ac  lw          $v0, 0xAC($a1)
    ctx->pc = 0x42baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x42baf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42bafc: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x42bafcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x42bb00: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x42BB00u;
    {
        const bool branch_taken_0x42bb00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BB00u;
        // 0x42bb04: 0xaca200ac  sw          $v0, 0xAC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bb00) {
            ctx->pc = 0x42BB20u;
            goto label_42bb20;
        }
    }
    ctx->pc = 0x42BB08u;
    // 0x42bb08: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42bb08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42bb0c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x42bb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x42bb10: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42BB10u;
    SET_GPR_U32(ctx, 31, 0x42BB18u);
    ctx->pc = 0x42BB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BB10u;
    // 0x42bb14: 0xaca000b0  sw          $zero, 0xB0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42BB10u, 0x42BB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB18u;
label_42bb18:
    // 0x42bb18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x42BB18u;
    {
        const bool branch_taken_0x42bb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42bb18) {
            ctx->pc = 0x42BB38u;
            goto label_42bb38;
        }
    }
    ctx->pc = 0x42BB20u;
label_42bb20:
    // 0x42bb20: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42BB20u;
    SET_GPR_U32(ctx, 31, 0x42BB28u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42BB20u, 0x42BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB28u;
label_42bb28:
    // 0x42bb28: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42BB28u;
    SET_GPR_U32(ctx, 31, 0x42BB30u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42BB28u, 0x42BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB30u;
label_42bb30:
    // 0x42bb30: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42BB30u;
    SET_GPR_U32(ctx, 31, 0x42BB38u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42BB30u, 0x42BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB38u;
label_42bb38:
    // 0x42bb38: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42BB38u;
    SET_GPR_U32(ctx, 31, 0x42BB40u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42BB38u, 0x42BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB40u;
label_42bb40:
    // 0x42bb40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bb44: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x42bb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42bb48: 0x3e00008  jr          $ra
    ctx->pc = 0x42BB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BB48u;
        // 0x42bb4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BB50u;
    // 0x42bb50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42bb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42bb54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42bb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42bb58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42bb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42bb5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42bb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42bb60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42bb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bb64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bb68: 0x24513bc8  addiu       $s1, $v0, 0x3BC8
    ctx->pc = 0x42bb68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42bb6c: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x42bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943C68u));
label_42bb70:
    // 0x42bb70: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42BB70u;
    {
        const bool branch_taken_0x42bb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42bb70) {
            ctx->pc = 0x42BB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BB70u;
            // 0x42bb74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BB98u;
            goto label_42bb98;
        }
    }
    ctx->pc = 0x42BB78u;
    // 0x42bb78: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42BB78u;
    SET_GPR_U32(ctx, 31, 0x42BB80u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42BB78u, 0x42BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB80u;
label_42bb80:
    // 0x42bb80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bb84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42BB84u;
    SET_GPR_U32(ctx, 31, 0x42BB8Cu);
    ctx->pc = 0x42BB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BB84u;
    // 0x42bb88: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42BB84u, 0x42BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB8Cu;
label_42bb8c:
    // 0x42bb8c: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42BB8Cu;
    SET_GPR_U32(ctx, 31, 0x42BB94u);
    ctx->pc = 0x42BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BB8Cu;
    // 0x42bb90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42BB8Cu, 0x42BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB94u;
label_42bb94:
    // 0x42bb94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42bb94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_42bb98:
    // 0x42bb98: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42bb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42bb9c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x42BB9Cu;
    {
        const bool branch_taken_0x42bb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42bb9c) {
            ctx->pc = 0x42BBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BB9Cu;
            // 0x42bba0: 0x8e2200a0  lw          $v0, 0xA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BB70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42bb70;
        }
    }
    ctx->pc = 0x42BBA4u;
    // 0x42bba4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42bba8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42BBA8u;
    SET_GPR_U32(ctx, 31, 0x42BBB0u);
    ctx->pc = 0x42BBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BBA8u;
    // 0x42bbac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42BBA8u, 0x42BBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBB0u;
label_42bbb0:
    // 0x42bbb0: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42BBB0u;
    SET_GPR_U32(ctx, 31, 0x42BBB8u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42BBB0u, 0x42BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBB8u;
label_42bbb8:
    // 0x42bbb8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42BBB8u;
    {
        const bool branch_taken_0x42bbb8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42bbb8) {
            ctx->pc = 0x42BBD0u;
            goto label_42bbd0;
        }
    }
    ctx->pc = 0x42BBC0u;
    // 0x42bbc0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42BBC0u;
    SET_GPR_U32(ctx, 31, 0x42BBC8u);
    ctx->pc = 0x42BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BBC0u;
    // 0x42bbc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42BBC0u, 0x42BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBC8u;
label_42bbc8:
    // 0x42bbc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42BBC8u;
    {
        const bool branch_taken_0x42bbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BBC8u;
        // 0x42bbcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bbc8) {
            ctx->pc = 0x42BBDCu;
            goto label_42bbdc;
        }
    }
    ctx->pc = 0x42BBD0u;
label_42bbd0:
    // 0x42bbd0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42BBD0u;
    SET_GPR_U32(ctx, 31, 0x42BBD8u);
    ctx->pc = 0x42BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BBD0u;
    // 0x42bbd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42BBD0u, 0x42BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBD8u;
label_42bbd8:
    // 0x42bbd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42bbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42bbdc:
    // 0x42bbdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42bbdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42bbe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x42BBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BBE4u;
        // 0x42bbe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BBECu;
    // 0x42bbec: 0x0  nop
    ctx->pc = 0x42bbecu;
    // NOP
    // 0x42bbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x42BBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BBF8u;
    // 0x42bbf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42bbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42bbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bc00: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42BC00u;
    SET_GPR_U32(ctx, 31, 0x42BC08u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42BC00u, 0x42BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC08u;
label_42bc08:
    // 0x42bc08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42BC08u;
    {
        const bool branch_taken_0x42bc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BC08u;
        // 0x42bc0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bc08) {
            ctx->pc = 0x42BC1Cu;
            goto label_42bc1c;
        }
    }
    ctx->pc = 0x42BC10u;
    // 0x42bc10: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42BC10u;
    SET_GPR_U32(ctx, 31, 0x42BC18u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42BC10u, 0x42BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC18u;
label_42bc18:
    // 0x42bc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42bc1c:
    // 0x42bc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x42BC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BC1Cu;
        // 0x42bc20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BC24u;
    // 0x42bc24: 0x0  nop
    ctx->pc = 0x42bc24u;
    // NOP
    // 0x42bc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42bc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42bc2c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x42bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x42bc30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42bc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42bc34: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42bc34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42bc38: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x42bc38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42bc3c: 0x2463a158  addiu       $v1, $v1, -0x5EA8
    ctx->pc = 0x42bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943064));
    // 0x42bc40: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bc44: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bc48: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bc4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bc50: 0x2484b650  addiu       $a0, $a0, -0x49B0
    ctx->pc = 0x42bc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948432));
    // 0x42bc54: 0x24a5b6b8  addiu       $a1, $a1, -0x4948
    ctx->pc = 0x42bc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948536));
    // 0x42bc58: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x42bc58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42bc5c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42BC5Cu;
    SET_GPR_U32(ctx, 31, 0x42BC64u);
    ctx->pc = 0x42BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BC5Cu;
    // 0x42bc60: 0x24c6b720  addiu       $a2, $a2, -0x48E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42BC5Cu, 0x42BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC64u;
label_42bc64:
    // 0x42bc64: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bc68: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bc68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bc6c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bc70: 0x2484b740  addiu       $a0, $a0, -0x48C0
    ctx->pc = 0x42bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948672));
    // 0x42bc74: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x42bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x42bc78: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42BC78u;
    SET_GPR_U32(ctx, 31, 0x42BC80u);
    ctx->pc = 0x42BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BC78u;
    // 0x42bc7c: 0x24c6b880  addiu       $a2, $a2, -0x4780 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42BC78u, 0x42BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC80u;
label_42bc80:
    // 0x42bc80: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bc84: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bc84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bc88: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bc88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bc8c: 0x2484ba28  addiu       $a0, $a0, -0x45D8
    ctx->pc = 0x42bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949416));
    // 0x42bc90: 0x24a5ba88  addiu       $a1, $a1, -0x4578
    ctx->pc = 0x42bc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949512));
    // 0x42bc94: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42BC94u;
    SET_GPR_U32(ctx, 31, 0x42BC9Cu);
    ctx->pc = 0x42BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BC94u;
    // 0x42bc98: 0x24c6ba90  addiu       $a2, $a2, -0x4570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42BC94u, 0x42BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC9Cu;
label_42bc9c:
    // 0x42bc9c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bca0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bca4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bca4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bca8: 0x2484bb50  addiu       $a0, $a0, -0x44B0
    ctx->pc = 0x42bca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949712));
    // 0x42bcac: 0x24a5bbf0  addiu       $a1, $a1, -0x4410
    ctx->pc = 0x42bcacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949872));
    // 0x42bcb0: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42BCB0u;
    SET_GPR_U32(ctx, 31, 0x42BCB8u);
    ctx->pc = 0x42BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCB0u;
    // 0x42bcb4: 0x24c6bbf8  addiu       $a2, $a2, -0x4408 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42BCB0u, 0x42BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCB8u;
label_42bcb8:
    // 0x42bcb8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42bcbc: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42bcbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42bcc0: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42bcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42bcc4: 0xc105802  jal         func_416008
    ctx->pc = 0x42BCC4u;
    SET_GPR_U32(ctx, 31, 0x42BCCCu);
    ctx->pc = 0x42BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCC4u;
    // 0x42bcc8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42BCC4u, 0x42BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCCCu;
label_42bccc:
    // 0x42bccc: 0xc105884  jal         func_416210
    ctx->pc = 0x42BCCCu;
    SET_GPR_U32(ctx, 31, 0x42BCD4u);
    ctx->pc = 0x42BCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCCCu;
    // 0x42bcd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42BCCCu, 0x42BCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCD4u;
label_42bcd4:
    // 0x42bcd4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42bcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42bcd8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42bcd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42bcdc: 0xc105898  jal         func_416260
    ctx->pc = 0x42BCDCu;
    SET_GPR_U32(ctx, 31, 0x42BCE4u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42BCDCu, 0x42BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCE4u;
label_42bce4:
    // 0x42bce4: 0xc10588c  jal         func_416230
    ctx->pc = 0x42BCE4u;
    SET_GPR_U32(ctx, 31, 0x42BCECu);
    ctx->pc = 0x42BCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCE4u;
    // 0x42bce8: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x42BCE4u, 0x42BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCECu;
label_42bcec:
    // 0x42bcec: 0xc105890  jal         func_416240
    ctx->pc = 0x42BCECu;
    SET_GPR_U32(ctx, 31, 0x42BCF4u);
    ctx->pc = 0x42BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCECu;
    // 0x42bcf0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x42BCECu, 0x42BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCF4u;
label_42bcf4:
    // 0x42bcf4: 0xc105894  jal         func_416250
    ctx->pc = 0x42BCF4u;
    SET_GPR_U32(ctx, 31, 0x42BCFCu);
    ctx->pc = 0x42BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCF4u;
    // 0x42bcf8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x42BCF4u, 0x42BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCFCu;
label_42bcfc:
    // 0x42bcfc: 0xc10589c  jal         func_416270
    ctx->pc = 0x42BCFCu;
    SET_GPR_U32(ctx, 31, 0x42BD04u);
    ctx->pc = 0x42BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCFCu;
    // 0x42bd00: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x42BCFCu, 0x42BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BD04u;
label_42bd04:
    // 0x42bd04: 0xc10589c  jal         func_416270
    ctx->pc = 0x42BD04u;
    SET_GPR_U32(ctx, 31, 0x42BD0Cu);
    ctx->pc = 0x42BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BD04u;
    // 0x42bd08: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x42BD04u, 0x42BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BD0Cu;
label_42bd0c:
    // 0x42bd0c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42bd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42bd10: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42BD10u;
    SET_GPR_U32(ctx, 31, 0x42BD18u);
    ctx->pc = 0x42BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BD10u;
    // 0x42bd14: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42BD10u, 0x42BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BD18u;
label_42bd18:
    // 0x42bd18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42bd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42bd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bd20: 0x3e00008  jr          $ra
    ctx->pc = 0x42BD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BD20u;
        // 0x42bd24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BD28u;
    // 0x42bd28: 0x3e00008  jr          $ra
    ctx->pc = 0x42BD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BD30u;
    // 0x42bd30: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x42bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42bd34: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x42bd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x42bd38: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x42bd38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x42bd3c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x42bd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x42bd40: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42bd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42bd44: 0x2442a140  addiu       $v0, $v0, -0x5EC0
    ctx->pc = 0x42bd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
    // 0x42bd48: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x42bd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x42bd4c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x42bd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x42bd50: 0x3e00008  jr          $ra
    ctx->pc = 0x42BD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BD50u;
        // 0x42bd54: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BD58u;
    // 0x42bd58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42bd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42bd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bd60: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x42BD60u;
    SET_GPR_U32(ctx, 31, 0x42BD68u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x42BD60u, 0x42BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BD68u;
label_42bd68:
    // 0x42bd68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x42BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BD6Cu;
        // 0x42bd70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BD74u;
    // 0x42bd74: 0x0  nop
    ctx->pc = 0x42bd74u;
    // NOP
}
