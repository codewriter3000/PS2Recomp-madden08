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

// Function: sub_00291B70
// Address: 0x291b70 - 0x291f68
void sub_00291B70_0x291b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291B70_0x291b70");
#endif

    switch (ctx->pc) {
        case 0x291bb0u: goto label_291bb0;
        case 0x291d60u: goto label_291d60;
        case 0x291dc0u: goto label_291dc0;
        case 0x291ea4u: goto label_291ea4;
        case 0x291f18u: goto label_291f18;
        case 0x291f2cu: goto label_291f2c;
        default: break;
    }

    ctx->pc = 0x291b70u;

    // 0x291b70: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x291b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x291b74: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x291b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x291b78: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x291b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x291b7c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x291b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291b80: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x291b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x291b84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x291b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291b88: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x291b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x291b8c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x291b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291b90: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x291b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x291b94: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x291b94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291b98: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x291b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x291b9c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x291b9cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291ba0: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x291ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x291ba4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x291ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x291ba8: 0xc0a47da  jal         func_291F68
    ctx->pc = 0x291BA8u;
    SET_GPR_U32(ctx, 31, 0x291BB0u);
    ctx->pc = 0x291BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291BA8u;
    // 0x291bac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291F68u, 0x291BA8u, 0x291BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291BB0u;
label_291bb0:
    // 0x291bb0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x291bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x291bb4: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x291bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x291bb8: 0x24425cd0  addiu       $v0, $v0, 0x5CD0
    ctx->pc = 0x291bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23760));
    // 0x291bbc: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x291bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x291bc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x291bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x291bc4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x291bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x291bc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x291bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x291bcc: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x291bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x291bd0: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x291bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x291bd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x291bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291bd8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x291bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x291bdc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x291bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x291be0: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x291be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x291be4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x291be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x291be8: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x291be8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x291bec: 0x14660024  bne         $v1, $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x291BECu;
    {
        const bool branch_taken_0x291bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x291BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291BECu;
        // 0x291bf0: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291bec) {
            ctx->pc = 0x291C80u;
            goto label_291c80;
        }
    }
    ctx->pc = 0x291BF4u;
    // 0x291bf4: 0x3c0b0016  lui         $t3, 0x16
    ctx->pc = 0x291bf4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)22 << 16));
    // 0x291bf8: 0x145100  sll         $t2, $s4, 4
    ctx->pc = 0x291bf8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x291bfc: 0x256778e0  addiu       $a3, $t3, 0x78E0
    ctx->pc = 0x291bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 30944));
    // 0x291c00: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x291c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x291c04: 0xea1021  addu        $v0, $a3, $t2
    ctx->pc = 0x291c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x291c08: 0x1472821  addu        $a1, $t2, $a3
    ctx->pc = 0x291c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x291c0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x291c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x291c10: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x291c10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x291c14: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x291c14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x291c18: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x291c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x291c1c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x291c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x291c20: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x291c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x291c24: 0x34840009  ori         $a0, $a0, 0x9
    ctx->pc = 0x291c24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
    // 0x291c28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x291c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x291c2c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x291c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x291c30: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x291c30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x291c34: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x291c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x291c38: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x291c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x291c3c: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x291c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x291c40: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x291c40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x291c44: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x291c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x291c48: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x291c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x291c4c: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x291c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x291c50: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x291c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x291c54: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x291c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x291c58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x291c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291c5c: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x291c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x291c60: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x291c60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291c64: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x291c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x291c68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x291c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x291c6c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x291c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x291c70: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x291c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x291c74: 0xad220010  sw          $v0, 0x10($t1)
    ctx->pc = 0x291c74u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 2));
    // 0x291c78: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x291C78u;
    {
        const bool branch_taken_0x291c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291C78u;
        // 0x291c7c: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291c78) {
            ctx->pc = 0x291D1Cu;
            goto label_291d1c;
        }
    }
    ctx->pc = 0x291C80u;
label_291c80:
    // 0x291c80: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x291c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x291c84: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x291c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x291c88: 0x244478e0  addiu       $a0, $v0, 0x78E0
    ctx->pc = 0x291c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 30944));
    // 0x291c8c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x291c8cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291c90: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x291c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x291c94: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x291c94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x291c98: 0x1446001e  bne         $v0, $a2, . + 4 + (0x1E << 2)
    ctx->pc = 0x291C98u;
    {
        const bool branch_taken_0x291c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x291C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291C98u;
        // 0x291c9c: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291c98) {
            ctx->pc = 0x291D14u;
            goto label_291d14;
        }
    }
    ctx->pc = 0x291CA0u;
    // 0x291ca0: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x291ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x291ca4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x291ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x291ca8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x291ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x291cac: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x291cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x291cb0: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x291cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x291cb4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x291cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x291cb8: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x291cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x291cbc: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x291cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x291cc0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x291cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x291cc4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x291cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x291cc8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x291cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x291ccc: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x291cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x291cd0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x291cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x291cd4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x291cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x291cd8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x291cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x291cdc: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x291cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
    // 0x291ce0: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x291ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x291ce4: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x291ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x291ce8: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x291ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x291cec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x291cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x291cf0: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x291cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x291cf4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x291cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x291cf8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x291cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x291cfc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x291cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291d00: 0xffa50030  sd          $a1, 0x30($sp)
    ctx->pc = 0x291d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 5));
    // 0x291d04: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x291d04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291d08: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x291d08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 4));
    // 0x291d0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x291D0Cu;
    {
        const bool branch_taken_0x291d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D0Cu;
        // 0x291d10: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d0c) {
            ctx->pc = 0x291D1Cu;
            goto label_291d1c;
        }
    }
    ctx->pc = 0x291D14u;
label_291d14:
    // 0x291d14: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x291d14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x291d18: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x291d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_291d1c:
    // 0x291d1c: 0x8f83f90c  lw          $v1, -0x6F4($gp)
    ctx->pc = 0x291d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x291d20: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x291d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x291d24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x291D24u;
    {
        const bool branch_taken_0x291d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D24u;
        // 0x291d28: 0x27a20028  addiu       $v0, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d24) {
            ctx->pc = 0x291D3Cu;
            goto label_291d3c;
        }
    }
    ctx->pc = 0x291D2Cu;
    // 0x291d2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x291d2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291d30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x291d30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291d34: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x291D34u;
    {
        const bool branch_taken_0x291d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D34u;
        // 0x291d38: 0x53900b  movn        $s2, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d34) {
            ctx->pc = 0x291EE8u;
            goto label_291ee8;
        }
    }
    ctx->pc = 0x291D3Cu;
label_291d3c:
    // 0x291d3c: 0x8f82f910  lw          $v0, -0x6F0($gp)
    ctx->pc = 0x291d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x291d40: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x291d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x291d44: 0x224182b  sltu        $v1, $s1, $a0
    ctx->pc = 0x291d44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x291d48: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x291D48u;
    {
        const bool branch_taken_0x291d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x291D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D48u;
        // 0x291d4c: 0x8f82f914  lw          $v0, -0x6EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d48) {
            ctx->pc = 0x291D9Cu;
            goto label_291d9c;
        }
    }
    ctx->pc = 0x291D50u;
    // 0x291d50: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x291d50u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x291d54: 0x2242023  subu        $a0, $s1, $a0
    ctx->pc = 0x291d54u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x291d58: 0xc194668  jal         func_6519A0
    ctx->pc = 0x291D58u;
    SET_GPR_U32(ctx, 31, 0x291D60u);
    ctx->pc = 0x291D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291D58u;
    // 0x291d5c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x291D58u, 0x291D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291D60u;
label_291d60:
    // 0x291d60: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x291d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x291d64: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x291d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x291d68: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x291d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x291d6c: 0x34069a82  ori         $a2, $zero, 0x9A82
    ctx->pc = 0x291d6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x291d70: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x291d70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x291d74: 0x34c68aa8  ori         $a2, $a2, 0x8AA8
    ctx->pc = 0x291d74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35496);
    // 0x291d78: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x291d78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x291d7c: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x291d7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x291d80: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x291d80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x291d84: 0x34c64743  ori         $a2, $a2, 0x4743
    ctx->pc = 0x291d84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18243);
    // 0x291d88: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x291d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x291d8c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x291d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x291d90: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x291d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x291d94: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x291D94u;
    {
        const bool branch_taken_0x291d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291D94u;
        // 0x291d98: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291d94) {
            ctx->pc = 0x291EDCu;
            goto label_291edc;
        }
    }
    ctx->pc = 0x291D9Cu;
label_291d9c:
    // 0x291d9c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x291d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x291da0: 0x224182b  sltu        $v1, $s1, $a0
    ctx->pc = 0x291da0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x291da4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x291DA4u;
    {
        const bool branch_taken_0x291da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x291DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291DA4u;
        // 0x291da8: 0x9782f910  lhu         $v0, -0x6F0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291da4) {
            ctx->pc = 0x291DFCu;
            goto label_291dfc;
        }
    }
    ctx->pc = 0x291DACu;
    // 0x291dac: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x291dacu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x291db0: 0x2242023  subu        $a0, $s1, $a0
    ctx->pc = 0x291db0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x291db4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x291db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x291db8: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x291DB8u;
    SET_GPR_U32(ctx, 31, 0x291DC0u);
    ctx->pc = 0x291DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291DB8u;
    // 0x291dbc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x291DB8u, 0x291DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291DC0u;
label_291dc0:
    // 0x291dc0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x291dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x291dc4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x291dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x291dc8: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x291dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x291dcc: 0x34069a82  ori         $a2, $zero, 0x9A82
    ctx->pc = 0x291dccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x291dd0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x291dd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x291dd4: 0x34c68aa8  ori         $a2, $a2, 0x8AA8
    ctx->pc = 0x291dd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35496);
    // 0x291dd8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x291dd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x291ddc: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x291ddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x291de0: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x291de0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x291de4: 0x34c64744  ori         $a2, $a2, 0x4744
    ctx->pc = 0x291de4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18244);
    // 0x291de8: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x291de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x291dec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x291decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x291df0: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x291df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x291df4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x291DF4u;
    {
        const bool branch_taken_0x291df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291DF4u;
        // 0x291df8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291df4) {
            ctx->pc = 0x291EDCu;
            goto label_291edc;
        }
    }
    ctx->pc = 0x291DFCu;
label_291dfc:
    // 0x291dfc: 0x8f82f91c  lw          $v0, -0x6E4($gp)
    ctx->pc = 0x291dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x291e00: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x291E00u;
    {
        const bool branch_taken_0x291e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291E00u;
        // 0x291e04: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291e00) {
            ctx->pc = 0x291E6Cu;
            goto label_291e6c;
        }
    }
    ctx->pc = 0x291E08u;
    // 0x291e08: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x291e08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x291e0c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x291E0Cu;
    {
        const bool branch_taken_0x291e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291E0Cu;
        // 0x291e10: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291e0c) {
            ctx->pc = 0x291E6Cu;
            goto label_291e6c;
        }
    }
    ctx->pc = 0x291E14u;
    // 0x291e14: 0x256378e0  addiu       $v1, $t3, 0x78E0
    ctx->pc = 0x291e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 30944));
    // 0x291e18: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x291e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x291e1c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x291e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x291e20: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x291e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x291e24: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x291e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x291e28: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x291e28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x291e2c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x291e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x291e30: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x291e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x291e34: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x291e34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x291e38: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x291e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x291e3c: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x291e3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x291e40: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x291e40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x291e44: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x291e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x291e48: 0x9066000c  lbu         $a2, 0xC($v1)
    ctx->pc = 0x291e48u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x291e4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x291e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x291e50: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x291e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x291e54: 0x240403f6  addiu       $a0, $zero, 0x3F6
    ctx->pc = 0x291e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    // 0x291e58: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x291e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x291e5c: 0x206900a  movz        $s2, $s0, $a2
    ctx->pc = 0x291e5cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
    // 0x291e60: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x291e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x291e64: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x291E64u;
    {
        const bool branch_taken_0x291e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291E64u;
        // 0x291e68: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291e64) {
            ctx->pc = 0x291EE8u;
            goto label_291ee8;
        }
    }
    ctx->pc = 0x291E6Cu;
label_291e6c:
    // 0x291e6c: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x291e6cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x291e70: 0x256278e0  addiu       $v0, $t3, 0x78E0
    ctx->pc = 0x291e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 30944));
    // 0x291e74: 0x9783f910  lhu         $v1, -0x6F0($gp)
    ctx->pc = 0x291e74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x291e78: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x291e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x291e7c: 0x9785f914  lhu         $a1, -0x6EC($gp)
    ctx->pc = 0x291e7cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965524)));
    // 0x291e80: 0x2242023  subu        $a0, $s1, $a0
    ctx->pc = 0x291e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x291e84: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x291e84u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x291e88: 0x9786f91c  lhu         $a2, -0x6E4($gp)
    ctx->pc = 0x291e88u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x291e8c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x291e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x291e90: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x291e90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x291e94: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x291e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x291e98: 0x203900a  movz        $s2, $s0, $v1
    ctx->pc = 0x291e98u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
    // 0x291e9c: 0xc194700  jal         func_651C00
    ctx->pc = 0x291E9Cu;
    SET_GPR_U32(ctx, 31, 0x291EA4u);
    ctx->pc = 0x291EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291E9Cu;
    // 0x291ea0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x291E9Cu, 0x291EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291EA4u;
label_291ea4:
    // 0x291ea4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x291ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x291ea8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x291ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x291eac: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x291eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x291eb0: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x291eb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x291eb4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x291eb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x291eb8: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x291eb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x291ebc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x291ebcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x291ec0: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x291ec0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x291ec4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x291ec4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x291ec8: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x291ec8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x291ecc: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x291eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x291ed0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x291ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x291ed4: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x291ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x291ed8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x291ed8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_291edc:
    // 0x291edc: 0xffa60058  sd          $a2, 0x58($sp)
    ctx->pc = 0x291edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 6));
    // 0x291ee0: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x291ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x291ee4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x291ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_291ee8:
    // 0x291ee8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x291ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x291eec: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x291eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x291ef0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x291ef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x291ef4: 0x246375e0  addiu       $v1, $v1, 0x75E0
    ctx->pc = 0x291ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30176));
    // 0x291ef8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x291ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x291efc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x291efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291f00: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x291f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291f04: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x291f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291f08: 0x26085d00  addiu       $t0, $s0, 0x5D00
    ctx->pc = 0x291f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 23808));
    // 0x291f0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x291f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x291f10: 0xc086402  jal         func_219008
    ctx->pc = 0x291F10u;
    SET_GPR_U32(ctx, 31, 0x291F18u);
    ctx->pc = 0x291F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291F10u;
    // 0x291f14: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219008u, 0x291F10u, 0x291F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291F18u;
label_291f18:
    // 0x291f18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x291F18u;
    {
        const bool branch_taken_0x291f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291f18) {
            ctx->pc = 0x291F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291F18u;
            // 0x291f1c: 0xa7a000f0  sh          $zero, 0xF0($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 240), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291F34u;
            goto label_291f34;
        }
    }
    ctx->pc = 0x291F20u;
    // 0x291f20: 0x8e045d00  lw          $a0, 0x5D00($s0)
    ctx->pc = 0x291f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 23808)));
    // 0x291f24: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x291F24u;
    SET_GPR_U32(ctx, 31, 0x291F2Cu);
    ctx->pc = 0x291F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291F24u;
    // 0x291f28: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x291F24u, 0x291F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291F2Cu;
label_291f2c:
    // 0x291f2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x291F2Cu;
    {
        const bool branch_taken_0x291f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291F2Cu;
        // 0x291f30: 0x97a200f0  lhu         $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291f2c) {
            ctx->pc = 0x291F38u;
            goto label_291f38;
        }
    }
    ctx->pc = 0x291F34u;
label_291f34:
    // 0x291f34: 0x97a200f0  lhu         $v0, 0xF0($sp)
    ctx->pc = 0x291f34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
label_291f38:
    // 0x291f38: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x291f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x291f3c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x291f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x291f40: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x291f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x291f44: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x291f44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x291f48: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x291f48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x291f4c: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x291f4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x291f50: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x291f50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x291f54: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x291f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x291f58: 0xaf82f908  sw          $v0, -0x6F8($gp)
    ctx->pc = 0x291f58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965512), GPR_U32(ctx, 2));
    // 0x291f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x291F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x291F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291F5Cu;
        // 0x291f60: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291F64u;
    // 0x291f64: 0x0  nop
    ctx->pc = 0x291f64u;
    // NOP
}
