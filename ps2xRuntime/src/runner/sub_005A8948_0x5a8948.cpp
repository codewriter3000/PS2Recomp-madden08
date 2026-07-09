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

// Function: sub_005A8948
// Address: 0x5a8948 - 0x5a8a28
void sub_005A8948_0x5a8948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A8948_0x5a8948");
#endif

    switch (ctx->pc) {
        case 0x5a899cu: goto label_5a899c;
        case 0x5a89c0u: goto label_5a89c0;
        case 0x5a89e8u: goto label_5a89e8;
        case 0x5a89f8u: goto label_5a89f8;
        case 0x5a8a04u: goto label_5a8a04;
        default: break;
    }

    ctx->pc = 0x5a8948u;

    // 0x5a8948: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a8948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a894c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a894cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a8950: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a8950u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8954: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a8954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a8958: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a8958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a895c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x5a895cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x5a8960: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5a8960u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a8964: 0x36102044  ori         $s0, $s0, 0x2044
    ctx->pc = 0x5a8964u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8260);
    // 0x5a8968: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x5a8968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a896c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a8970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a8970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a8974: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x5a8974u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a8978: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a8978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a897c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a897cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a8980: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x5a8980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a8984: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5a8984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8988: 0x8c730010  lw          $s3, 0x10($v1)
    ctx->pc = 0x5a8988u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5a898c: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x5a898cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5a8990: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5a8990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8994: 0xc1bcd86  jal         func_6F3618
    ctx->pc = 0x5A8994u;
    SET_GPR_U32(ctx, 31, 0x5A899Cu);
    ctx->pc = 0x5A8998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8994u;
    // 0x5a8998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3618u, 0x5A8994u, 0x5A899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A899Cu;
label_5a899c:
    // 0x5a899c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a899cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a89a0: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a89a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a89a4: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x5a89a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a89a8: 0xa4820022  sh          $v0, 0x22($a0)
    ctx->pc = 0x5a89a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x5a89ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5a89acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89b0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5a89b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89b4: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x5a89b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5a89b8: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x5A89B8u;
    SET_GPR_U32(ctx, 31, 0x5A89C0u);
    ctx->pc = 0x5A89BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A89B8u;
    // 0x5a89bc: 0x8cc51590  lw          $a1, 0x1590($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 5520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x5A89B8u, 0x5A89C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A89C0u;
label_5a89c0:
    // 0x5a89c0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a89c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a89c4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a89c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a89c8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5a89c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5a89ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a89d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89d4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5a89d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a89d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a89d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89dc: 0x94670022  lhu         $a3, 0x22($v1)
    ctx->pc = 0x5a89dcu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x5a89e0: 0xc169a46  jal         func_5A6918
    ctx->pc = 0x5A89E0u;
    SET_GPR_U32(ctx, 31, 0x5A89E8u);
    ctx->pc = 0x5A89E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A89E0u;
    // 0x5a89e4: 0xa4620020  sh          $v0, 0x20($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6918u, 0x5A89E0u, 0x5A89E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A89E8u;
label_5a89e8:
    // 0x5a89e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a89e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a89ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89f0: 0xc169b02  jal         func_5A6C08
    ctx->pc = 0x5A89F0u;
    SET_GPR_U32(ctx, 31, 0x5A89F8u);
    ctx->pc = 0x5A89F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A89F0u;
    // 0x5a89f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6C08u, 0x5A89F0u, 0x5A89F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A89F8u;
label_5a89f8:
    // 0x5a89f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a89f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a89fc: 0xc169ad2  jal         func_5A6B48
    ctx->pc = 0x5A89FCu;
    SET_GPR_U32(ctx, 31, 0x5A8A04u);
    ctx->pc = 0x5A8A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A89FCu;
    // 0x5a8a00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6B48u, 0x5A89FCu, 0x5A8A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8A04u;
label_5a8a04:
    // 0x5a8a04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a8a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a8a08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a8a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a8a0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a8a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a8a10: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a8a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a8a14: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a8a14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a8a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a8a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a8a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8A1Cu;
        // 0x5a8a20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8A24u;
    // 0x5a8a24: 0x0  nop
    ctx->pc = 0x5a8a24u;
    // NOP
}
