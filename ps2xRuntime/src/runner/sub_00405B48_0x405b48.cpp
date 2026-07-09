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

// Function: sub_00405B48
// Address: 0x405b48 - 0x405da8
void sub_00405B48_0x405b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405B48_0x405b48");
#endif

    switch (ctx->pc) {
        case 0x405b98u: goto label_405b98;
        case 0x405bb8u: goto label_405bb8;
        case 0x405bccu: goto label_405bcc;
        case 0x405bfcu: goto label_405bfc;
        case 0x405c14u: goto label_405c14;
        case 0x405c30u: goto label_405c30;
        case 0x405c4cu: goto label_405c4c;
        case 0x405c64u: goto label_405c64;
        case 0x405c78u: goto label_405c78;
        case 0x405c8cu: goto label_405c8c;
        case 0x405ca0u: goto label_405ca0;
        case 0x405cc4u: goto label_405cc4;
        case 0x405cdcu: goto label_405cdc;
        case 0x405cf8u: goto label_405cf8;
        case 0x405d10u: goto label_405d10;
        case 0x405d24u: goto label_405d24;
        case 0x405d4cu: goto label_405d4c;
        case 0x405d64u: goto label_405d64;
        case 0x405d78u: goto label_405d78;
        default: break;
    }

    ctx->pc = 0x405b48u;

    // 0x405b48: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x405b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x405b4c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x405b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x405b50: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x405b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x405b54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x405b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405b58: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x405b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x405b5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x405b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405b60: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x405b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x405b64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x405b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405b68: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x405b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x405b6c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x405b6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405b70: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x405b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x405b74: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x405b74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405b78: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x405b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x405b7c: 0x1240007f  beqz        $s2, . + 4 + (0x7F << 2)
    ctx->pc = 0x405B7Cu;
    {
        const bool branch_taken_0x405b7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x405B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405B7Cu;
        // 0x405b80: 0x2415fffe  addiu       $s5, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405b7c) {
            ctx->pc = 0x405D7Cu;
            goto label_405d7c;
        }
    }
    ctx->pc = 0x405B84u;
    // 0x405b84: 0x8e22095c  lw          $v0, 0x95C($s1)
    ctx->pc = 0x405b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
    // 0x405b88: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x405B88u;
    {
        const bool branch_taken_0x405b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405B88u;
        // 0x405b8c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405b88) {
            ctx->pc = 0x405D80u;
            goto label_405d80;
        }
    }
    ctx->pc = 0x405B90u;
    // 0x405b90: 0xc1015cc  jal         func_405730
    ctx->pc = 0x405B90u;
    SET_GPR_U32(ctx, 31, 0x405B98u);
    ctx->pc = 0x405730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405730u, 0x405B90u, 0x405B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405B98u;
label_405b98:
    // 0x405b98: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x405B98u;
    {
        const bool branch_taken_0x405b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x405B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405B98u;
        // 0x405b9c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405b98) {
            ctx->pc = 0x405D80u;
            goto label_405d80;
        }
    }
    ctx->pc = 0x405BA0u;
    // 0x405ba0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x405ba0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ba4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x405ba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ba8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x405ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405bb0: 0xc100f56  jal         func_403D58
    ctx->pc = 0x405BB0u;
    SET_GPR_U32(ctx, 31, 0x405BB8u);
    ctx->pc = 0x405BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405BB0u;
    // 0x405bb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x405BB0u, 0x405BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405BB8u;
label_405bb8:
    // 0x405bb8: 0x8e4600e4  lw          $a2, 0xE4($s2)
    ctx->pc = 0x405bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x405bbc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x405bbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405bc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405bc4: 0xc1011ee  jal         func_4047B8
    ctx->pc = 0x405BC4u;
    SET_GPR_U32(ctx, 31, 0x405BCCu);
    ctx->pc = 0x405BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405BC4u;
    // 0x405bc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4047B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4047B8u, 0x405BC4u, 0x405BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405BCCu;
label_405bcc:
    // 0x405bcc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x405bccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405bd0: 0x1260006a  beqz        $s3, . + 4 + (0x6A << 2)
    ctx->pc = 0x405BD0u;
    {
        const bool branch_taken_0x405bd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x405BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405BD0u;
        // 0x405bd4: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x405bd0) {
            ctx->pc = 0x405D7Cu;
            goto label_405d7c;
        }
    }
    ctx->pc = 0x405BD8u;
    // 0x405bd8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x405BD8u;
    {
        const bool branch_taken_0x405bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405BD8u;
        // 0x405bdc: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405bd8) {
            ctx->pc = 0x405CA0u;
            goto label_405ca0;
        }
    }
    ctx->pc = 0x405BE0u;
    // 0x405be0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405be4: 0x261032d0  addiu       $s0, $s0, 0x32D0
    ctx->pc = 0x405be4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13008));
    // 0x405be8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405be8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405bec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x405becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405bf0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405bf4: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405BF4u;
    SET_GPR_U32(ctx, 31, 0x405BFCu);
    ctx->pc = 0x405BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405BF4u;
    // 0x405bf8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405BF4u, 0x405BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405BFCu;
label_405bfc:
    // 0x405bfc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405c00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c04: 0x24c632e8  addiu       $a2, $a2, 0x32E8
    ctx->pc = 0x405c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13032));
    // 0x405c08: 0x26270744  addiu       $a3, $s1, 0x744
    ctx->pc = 0x405c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1860));
    // 0x405c0c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405C0Cu;
    SET_GPR_U32(ctx, 31, 0x405C14u);
    ctx->pc = 0x405C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405C0Cu;
    // 0x405c10: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405C0Cu, 0x405C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405C14u;
label_405c14:
    // 0x405c14: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405c14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405c18: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x405c18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x405c1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c20: 0x24c63338  addiu       $a2, $a2, 0x3338
    ctx->pc = 0x405c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13112));
    // 0x405c24: 0x24e73188  addiu       $a3, $a3, 0x3188
    ctx->pc = 0x405c24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12680));
    // 0x405c28: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405C28u;
    SET_GPR_U32(ctx, 31, 0x405C30u);
    ctx->pc = 0x405C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405C28u;
    // 0x405c2c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405C28u, 0x405C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405C30u;
label_405c30:
    // 0x405c30: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405c30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405c34: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x405c34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x405c38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c3c: 0x24c632f8  addiu       $a2, $a2, 0x32F8
    ctx->pc = 0x405c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13048));
    // 0x405c40: 0x24e731a0  addiu       $a3, $a3, 0x31A0
    ctx->pc = 0x405c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12704));
    // 0x405c44: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405C44u;
    SET_GPR_U32(ctx, 31, 0x405C4Cu);
    ctx->pc = 0x405C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405C44u;
    // 0x405c48: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405C44u, 0x405C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405C4Cu;
label_405c4c:
    // 0x405c4c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405c50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x405c54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c58: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x405c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x405c5c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405C5Cu;
    SET_GPR_U32(ctx, 31, 0x405C64u);
    ctx->pc = 0x405C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405C5Cu;
    // 0x405c60: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405C5Cu, 0x405C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405C64u;
label_405c64:
    // 0x405c64: 0x3c055244  lui         $a1, 0x5244
    ctx->pc = 0x405c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21060 << 16));
    // 0x405c68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x405c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c70: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405C70u;
    SET_GPR_U32(ctx, 31, 0x405C78u);
    ctx->pc = 0x405C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405C70u;
    // 0x405c74: 0x34a5454d  ori         $a1, $a1, 0x454D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17741);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405C70u, 0x405C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405C78u;
label_405c78:
    // 0x405c78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x405c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c80: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405c84: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405C84u;
    SET_GPR_U32(ctx, 31, 0x405C8Cu);
    ctx->pc = 0x405C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405C84u;
    // 0x405c88: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405C84u, 0x405C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405C8Cu;
label_405c8c:
    // 0x405c8c: 0x3c055244  lui         $a1, 0x5244
    ctx->pc = 0x405c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21060 << 16));
    // 0x405c90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405c94: 0x34a5454c  ori         $a1, $a1, 0x454C
    ctx->pc = 0x405c94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    // 0x405c98: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405C98u;
    SET_GPR_U32(ctx, 31, 0x405CA0u);
    ctx->pc = 0x405C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405C98u;
    // 0x405c9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405C98u, 0x405CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405CA0u;
label_405ca0:
    // 0x405ca0: 0x32620200  andi        $v0, $s3, 0x200
    ctx->pc = 0x405ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)512);
    // 0x405ca4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x405CA4u;
    {
        const bool branch_taken_0x405ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405CA4u;
        // 0x405ca8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405ca4) {
            ctx->pc = 0x405D24u;
            goto label_405d24;
        }
    }
    ctx->pc = 0x405CACu;
    // 0x405cac: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405cacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405cb0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405cb4: 0x24c632d0  addiu       $a2, $a2, 0x32D0
    ctx->pc = 0x405cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13008));
    // 0x405cb8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x405cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405cbc: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405CBCu;
    SET_GPR_U32(ctx, 31, 0x405CC4u);
    ctx->pc = 0x405CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405CBCu;
    // 0x405cc0: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405CBCu, 0x405CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405CC4u;
label_405cc4:
    // 0x405cc4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405cc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ccc: 0x24c632e8  addiu       $a2, $a2, 0x32E8
    ctx->pc = 0x405cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13032));
    // 0x405cd0: 0x26270744  addiu       $a3, $s1, 0x744
    ctx->pc = 0x405cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1860));
    // 0x405cd4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405CD4u;
    SET_GPR_U32(ctx, 31, 0x405CDCu);
    ctx->pc = 0x405CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405CD4u;
    // 0x405cd8: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405CD4u, 0x405CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405CDCu;
label_405cdc:
    // 0x405cdc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405ce0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x405ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x405ce4: 0x24c63338  addiu       $a2, $a2, 0x3338
    ctx->pc = 0x405ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13112));
    // 0x405ce8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405cec: 0x24e73348  addiu       $a3, $a3, 0x3348
    ctx->pc = 0x405cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13128));
    // 0x405cf0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405CF0u;
    SET_GPR_U32(ctx, 31, 0x405CF8u);
    ctx->pc = 0x405CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405CF0u;
    // 0x405cf4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405CF0u, 0x405CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405CF8u;
label_405cf8:
    // 0x405cf8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405cfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405d00: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x405d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x405d04: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405d08: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405D08u;
    SET_GPR_U32(ctx, 31, 0x405D10u);
    ctx->pc = 0x405D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405D08u;
    // 0x405d0c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405D08u, 0x405D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405D10u;
label_405d10:
    // 0x405d10: 0x3c055244  lui         $a1, 0x5244
    ctx->pc = 0x405d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21060 << 16));
    // 0x405d14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405d18: 0x34a5454c  ori         $a1, $a1, 0x454C
    ctx->pc = 0x405d18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    // 0x405d1c: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405D1Cu;
    SET_GPR_U32(ctx, 31, 0x405D24u);
    ctx->pc = 0x405D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405D1Cu;
    // 0x405d20: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405D1Cu, 0x405D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405D24u;
label_405d24:
    // 0x405d24: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x405d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x405d28: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x405d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x405d2c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x405D2Cu;
    {
        const bool branch_taken_0x405d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405D2Cu;
        // 0x405d30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405d2c) {
            ctx->pc = 0x405D78u;
            goto label_405d78;
        }
    }
    ctx->pc = 0x405D34u;
    // 0x405d34: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405d34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405d38: 0x24c632e8  addiu       $a2, $a2, 0x32E8
    ctx->pc = 0x405d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13032));
    // 0x405d3c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405d40: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405d44: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405D44u;
    SET_GPR_U32(ctx, 31, 0x405D4Cu);
    ctx->pc = 0x405D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405D44u;
    // 0x405d48: 0x26270744  addiu       $a3, $s1, 0x744 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405D44u, 0x405D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405D4Cu;
label_405d4c:
    // 0x405d4c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405d50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405d54: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x405d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x405d58: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405d5c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405D5Cu;
    SET_GPR_U32(ctx, 31, 0x405D64u);
    ctx->pc = 0x405D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405D5Cu;
    // 0x405d60: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405D5Cu, 0x405D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405D64u;
label_405d64:
    // 0x405d64: 0x3c055044  lui         $a1, 0x5044
    ctx->pc = 0x405d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
    // 0x405d68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405d6c: 0x34a5454c  ori         $a1, $a1, 0x454C
    ctx->pc = 0x405d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    // 0x405d70: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405D70u;
    SET_GPR_U32(ctx, 31, 0x405D78u);
    ctx->pc = 0x405D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405D70u;
    // 0x405d74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405D70u, 0x405D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405D78u;
label_405d78:
    // 0x405d78: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x405d78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_405d7c:
    // 0x405d7c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x405d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_405d80:
    // 0x405d80: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x405d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x405d84: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x405d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x405d88: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x405d88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x405d8c: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x405d8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x405d90: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x405d90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x405d94: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x405d94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x405d98: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x405d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x405d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x405D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405D9Cu;
        // 0x405da0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x405D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405DA4u;
    // 0x405da4: 0x0  nop
    ctx->pc = 0x405da4u;
    // NOP
}
