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

// Function: sub_00401AB8
// Address: 0x401ab8 - 0x401c38
void sub_00401AB8_0x401ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00401AB8_0x401ab8");
#endif

    switch (ctx->pc) {
        case 0x401ae8u: goto label_401ae8;
        case 0x401b00u: goto label_401b00;
        case 0x401b18u: goto label_401b18;
        case 0x401b30u: goto label_401b30;
        case 0x401b48u: goto label_401b48;
        case 0x401b60u: goto label_401b60;
        case 0x401b78u: goto label_401b78;
        case 0x401b90u: goto label_401b90;
        case 0x401ba8u: goto label_401ba8;
        case 0x401bc0u: goto label_401bc0;
        case 0x401bd8u: goto label_401bd8;
        case 0x401bf0u: goto label_401bf0;
        case 0x401c08u: goto label_401c08;
        case 0x401c20u: goto label_401c20;
        default: break;
    }

    ctx->pc = 0x401ab8u;

    // 0x401ab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x401ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x401abc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401abcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401ac0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x401ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x401ac4: 0x24c62d40  addiu       $a2, $a2, 0x2D40
    ctx->pc = 0x401ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11584));
    // 0x401ac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x401ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x401acc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x401accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401ad0: 0x24910314  addiu       $s1, $a0, 0x314
    ctx->pc = 0x401ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 788));
    // 0x401ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x401ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x401ad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401adc: 0x260704f8  addiu       $a3, $s0, 0x4F8
    ctx->pc = 0x401adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
    // 0x401ae0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401AE0u;
    SET_GPR_U32(ctx, 31, 0x401AE8u);
    ctx->pc = 0x401AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401AE0u;
    // 0x401ae4: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401AE0u, 0x401AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401AE8u;
label_401ae8:
    // 0x401ae8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401aec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401af0: 0x24c62d50  addiu       $a2, $a2, 0x2D50
    ctx->pc = 0x401af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11600));
    // 0x401af4: 0x2607055c  addiu       $a3, $s0, 0x55C
    ctx->pc = 0x401af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1372));
    // 0x401af8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401AF8u;
    SET_GPR_U32(ctx, 31, 0x401B00u);
    ctx->pc = 0x401AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401AF8u;
    // 0x401afc: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401AF8u, 0x401B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401B00u;
label_401b00:
    // 0x401b00: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401b00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401b04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401b08: 0x24c62d60  addiu       $a2, $a2, 0x2D60
    ctx->pc = 0x401b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11616));
    // 0x401b0c: 0x260705c0  addiu       $a3, $s0, 0x5C0
    ctx->pc = 0x401b0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    // 0x401b10: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401B10u;
    SET_GPR_U32(ctx, 31, 0x401B18u);
    ctx->pc = 0x401B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401B10u;
    // 0x401b14: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401B10u, 0x401B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401B18u;
label_401b18:
    // 0x401b18: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401b18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401b1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401b20: 0x24c62d70  addiu       $a2, $a2, 0x2D70
    ctx->pc = 0x401b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11632));
    // 0x401b24: 0x26070688  addiu       $a3, $s0, 0x688
    ctx->pc = 0x401b24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1672));
    // 0x401b28: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401B28u;
    SET_GPR_U32(ctx, 31, 0x401B30u);
    ctx->pc = 0x401B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401B28u;
    // 0x401b2c: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401B28u, 0x401B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401B30u;
label_401b30:
    // 0x401b30: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401b30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401b38: 0x24c62d80  addiu       $a2, $a2, 0x2D80
    ctx->pc = 0x401b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11648));
    // 0x401b3c: 0x260706ec  addiu       $a3, $s0, 0x6EC
    ctx->pc = 0x401b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1772));
    // 0x401b40: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401B40u;
    SET_GPR_U32(ctx, 31, 0x401B48u);
    ctx->pc = 0x401B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401B40u;
    // 0x401b44: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401B40u, 0x401B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401B48u;
label_401b48:
    // 0x401b48: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401b48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401b4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401b50: 0x24c62d90  addiu       $a2, $a2, 0x2D90
    ctx->pc = 0x401b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11664));
    // 0x401b54: 0x26070750  addiu       $a3, $s0, 0x750
    ctx->pc = 0x401b54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1872));
    // 0x401b58: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401B58u;
    SET_GPR_U32(ctx, 31, 0x401B60u);
    ctx->pc = 0x401B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401B58u;
    // 0x401b5c: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401B58u, 0x401B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401B60u;
label_401b60:
    // 0x401b60: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401b60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401b68: 0x24c62d98  addiu       $a2, $a2, 0x2D98
    ctx->pc = 0x401b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11672));
    // 0x401b6c: 0x260707b4  addiu       $a3, $s0, 0x7B4
    ctx->pc = 0x401b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1972));
    // 0x401b70: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401B70u;
    SET_GPR_U32(ctx, 31, 0x401B78u);
    ctx->pc = 0x401B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401B70u;
    // 0x401b74: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401B70u, 0x401B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401B78u;
label_401b78:
    // 0x401b78: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401b78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401b7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401b80: 0x24c62da0  addiu       $a2, $a2, 0x2DA0
    ctx->pc = 0x401b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11680));
    // 0x401b84: 0x260707dc  addiu       $a3, $s0, 0x7DC
    ctx->pc = 0x401b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2012));
    // 0x401b88: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401B88u;
    SET_GPR_U32(ctx, 31, 0x401B90u);
    ctx->pc = 0x401B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401B88u;
    // 0x401b8c: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401B88u, 0x401B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401B90u;
label_401b90:
    // 0x401b90: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401b90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401b98: 0x24c62db0  addiu       $a2, $a2, 0x2DB0
    ctx->pc = 0x401b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11696));
    // 0x401b9c: 0x26070808  addiu       $a3, $s0, 0x808
    ctx->pc = 0x401b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2056));
    // 0x401ba0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401BA0u;
    SET_GPR_U32(ctx, 31, 0x401BA8u);
    ctx->pc = 0x401BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401BA0u;
    // 0x401ba4: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401BA0u, 0x401BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401BA8u;
label_401ba8:
    // 0x401ba8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401bb0: 0x24c62db8  addiu       $a2, $a2, 0x2DB8
    ctx->pc = 0x401bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11704));
    // 0x401bb4: 0x2607083a  addiu       $a3, $s0, 0x83A
    ctx->pc = 0x401bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2106));
    // 0x401bb8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401BB8u;
    SET_GPR_U32(ctx, 31, 0x401BC0u);
    ctx->pc = 0x401BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401BB8u;
    // 0x401bbc: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401BB8u, 0x401BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401BC0u;
label_401bc0:
    // 0x401bc0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401bc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401bc8: 0x24c62dc0  addiu       $a2, $a2, 0x2DC0
    ctx->pc = 0x401bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11712));
    // 0x401bcc: 0x260708a4  addiu       $a3, $s0, 0x8A4
    ctx->pc = 0x401bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2212));
    // 0x401bd0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401BD0u;
    SET_GPR_U32(ctx, 31, 0x401BD8u);
    ctx->pc = 0x401BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401BD0u;
    // 0x401bd4: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401BD0u, 0x401BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401BD8u;
label_401bd8:
    // 0x401bd8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401be0: 0x24c62dd0  addiu       $a2, $a2, 0x2DD0
    ctx->pc = 0x401be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11728));
    // 0x401be4: 0x260708f4  addiu       $a3, $s0, 0x8F4
    ctx->pc = 0x401be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2292));
    // 0x401be8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401BE8u;
    SET_GPR_U32(ctx, 31, 0x401BF0u);
    ctx->pc = 0x401BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401BE8u;
    // 0x401bec: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401BE8u, 0x401BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401BF0u;
label_401bf0:
    // 0x401bf0: 0x8e07091c  lw          $a3, 0x91C($s0)
    ctx->pc = 0x401bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2332)));
    // 0x401bf4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401bf8: 0x24c62e08  addiu       $a2, $a2, 0x2E08
    ctx->pc = 0x401bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11784));
    // 0x401bfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c00: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x401C00u;
    SET_GPR_U32(ctx, 31, 0x401C08u);
    ctx->pc = 0x401C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401C00u;
    // 0x401c04: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x401C00u, 0x401C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401C08u;
label_401c08:
    // 0x401c08: 0x8e070920  lw          $a3, 0x920($s0)
    ctx->pc = 0x401c08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2336)));
    // 0x401c0c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401c10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401c14: 0x24c62e20  addiu       $a2, $a2, 0x2E20
    ctx->pc = 0x401c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11808));
    // 0x401c18: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x401C18u;
    SET_GPR_U32(ctx, 31, 0x401C20u);
    ctx->pc = 0x401C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401C18u;
    // 0x401c1c: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x401C18u, 0x401C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401C20u;
label_401c20:
    // 0x401c20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x401c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x401c24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x401c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x401c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x401c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x401c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x401C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x401C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401C2Cu;
        // 0x401c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x401C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x401C34u;
    // 0x401c34: 0x0  nop
    ctx->pc = 0x401c34u;
    // NOP
}
