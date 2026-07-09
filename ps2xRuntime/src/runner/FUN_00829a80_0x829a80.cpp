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

// Function: FUN_00829a80
// Address: 0x829a80 - 0x829ea0
void FUN_00829a80_0x829a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00829a80_0x829a80");
#endif

    switch (ctx->pc) {
        case 0x829b54u: goto label_829b54;
        case 0x829de0u: goto label_829de0;
        case 0x829decu: goto label_829dec;
        case 0x829e30u: goto label_829e30;
        case 0x829e40u: goto label_829e40;
        default: break;
    }

    ctx->pc = 0x829a80u;

    // 0x829a80: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x829a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x829a84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x829a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x829a88: 0xffbe0190  sd          $fp, 0x190($sp)
    ctx->pc = 0x829a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 30));
    // 0x829a8c: 0xffb40150  sd          $s4, 0x150($sp)
    ctx->pc = 0x829a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 20));
    // 0x829a90: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x829a90u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829a94: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x829a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
    // 0x829a98: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x829a98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829a9c: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x829a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x829aa0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x829aa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829aa4: 0xffb70180  sd          $s7, 0x180($sp)
    ctx->pc = 0x829aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 23));
    // 0x829aa8: 0xffb60170  sd          $s6, 0x170($sp)
    ctx->pc = 0x829aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 22));
    // 0x829aac: 0xffb50160  sd          $s5, 0x160($sp)
    ctx->pc = 0x829aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 21));
    // 0x829ab0: 0xffb30140  sd          $s3, 0x140($sp)
    ctx->pc = 0x829ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 19));
    // 0x829ab4: 0xffb10120  sd          $s1, 0x120($sp)
    ctx->pc = 0x829ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 17));
    // 0x829ab8: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x829ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
    // 0x829abc: 0x8e430184  lw          $v1, 0x184($s2)
    ctx->pc = 0x829abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 388)));
    // 0x829ac0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x829AC0u;
    {
        const bool branch_taken_0x829ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x829AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829AC0u;
        // 0x829ac4: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829ac0) {
            ctx->pc = 0x829ADCu;
            goto label_829adc;
        }
    }
    ctx->pc = 0x829AC8u;
    // 0x829ac8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x829ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x829acc: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x829accu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829ad0: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x829ad0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829ad4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x829AD4u;
    {
        const bool branch_taken_0x829ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829AD4u;
        // 0x829ad8: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829ad4) {
            ctx->pc = 0x829AE4u;
            goto label_829ae4;
        }
    }
    ctx->pc = 0x829ADCu;
label_829adc:
    // 0x829adc: 0x3c0a82d  daddu       $s5, $fp, $zero
    ctx->pc = 0x829adcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829ae0: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x829ae0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_829ae4:
    // 0x829ae4: 0x8e530868  lw          $s3, 0x868($s2)
    ctx->pc = 0x829ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
    // 0x829ae8: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x829ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x829aec: 0x26630018  addiu       $v1, $s3, 0x18
    ctx->pc = 0x829aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x829af0: 0x26620020  addiu       $v0, $s3, 0x20
    ctx->pc = 0x829af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x829af4: 0x26770010  addiu       $s7, $s3, 0x10
    ctx->pc = 0x829af4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x829af8: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x829af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
    // 0x829afc: 0x11200024  beqz        $t1, . + 4 + (0x24 << 2)
    ctx->pc = 0x829AFCu;
    {
        const bool branch_taken_0x829afc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x829B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829AFCu;
        // 0x829b00: 0xafa20108  sw          $v0, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829afc) {
            ctx->pc = 0x829B90u;
            goto label_829b90;
        }
    }
    ctx->pc = 0x829B04u;
    // 0x829b04: 0xdea30018  ld          $v1, 0x18($s5)
    ctx->pc = 0x829b04u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x829b08: 0x4630025  bgezl       $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x829B08u;
    {
        const bool branch_taken_0x829b08 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x829b08) {
            ctx->pc = 0x829B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829B08u;
            // 0x829b0c: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829BA0u;
            goto label_829ba0;
        }
    }
    ctx->pc = 0x829B10u;
    // 0x829b10: 0x8e420098  lw          $v0, 0x98($s2)
    ctx->pc = 0x829b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x829b14: 0x4420022  bltzl       $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x829B14u;
    {
        const bool branch_taken_0x829b14 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x829b14) {
            ctx->pc = 0x829B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829B14u;
            // 0x829b18: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829BA0u;
            goto label_829ba0;
        }
    }
    ctx->pc = 0x829B1Cu;
    // 0x829b1c: 0xde4500a0  ld          $a1, 0xA0($s2)
    ctx->pc = 0x829b1cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x829b20: 0x8e50009c  lw          $s0, 0x9C($s2)
    ctx->pc = 0x829b20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x829b24: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x829b24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x829b28: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x829b28u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x829b2c: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x829b2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x829b30: 0x30b10001  andi        $s1, $a1, 0x1
    ctx->pc = 0x829b30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x829b34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x829b34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x829b38: 0x2308024  and         $s0, $s1, $s0
    ctx->pc = 0x829b38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x829b3c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x829b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x829b40: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x829b40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x829b44: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x829b44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x829b48: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x829b48u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x829b4c: 0xc1e090a  jal         func_782428
    ctx->pc = 0x829B4Cu;
    SET_GPR_U32(ctx, 31, 0x829B54u);
    ctx->pc = 0x829B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829B4Cu;
    // 0x829b50: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x829B4Cu, 0x829B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829B54u;
label_829b54:
    // 0x829b54: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x829b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x829b58: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x829b58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x829b5c: 0x8e430098  lw          $v1, 0x98($s2)
    ctx->pc = 0x829b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x829b60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x829b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x829b64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x829b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x829b68: 0xfe630010  sd          $v1, 0x10($s3)
    ctx->pc = 0x829b68u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 3));
    // 0x829b6c: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x829b6cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x829b70: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x829b70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x829b74: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x829B74u;
    {
        const bool branch_taken_0x829b74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x829B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829B74u;
        // 0x829b78: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829b74) {
            ctx->pc = 0x829B9Cu;
            goto label_829b9c;
        }
    }
    ctx->pc = 0x829B7Cu;
    // 0x829b7c: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x829b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x829b80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x829b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x829b84: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x829b84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x829b88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x829B88u;
    {
        const bool branch_taken_0x829b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829B88u;
        // 0x829b8c: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829b88) {
            ctx->pc = 0x829BA0u;
            goto label_829ba0;
        }
    }
    ctx->pc = 0x829B90u;
label_829b90:
    // 0x829b90: 0xdea30018  ld          $v1, 0x18($s5)
    ctx->pc = 0x829b90u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x829b94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x829B94u;
    {
        const bool branch_taken_0x829b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829B94u;
        // 0x829b98: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829b94) {
            ctx->pc = 0x829BA0u;
            goto label_829ba0;
        }
    }
    ctx->pc = 0x829B9Cu;
label_829b9c:
    // 0x829b9c: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x829b9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
label_829ba0:
    // 0x829ba0: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x829ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x829ba4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x829ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x829ba8: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x829BA8u;
    {
        const bool branch_taken_0x829ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x829ba8) {
            ctx->pc = 0x829BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829BA8u;
            // 0x829bac: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829BD0u;
            goto label_829bd0;
        }
    }
    ctx->pc = 0x829BB0u;
    // 0x829bb0: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x829bb0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x829bb4: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x829BB4u;
    {
        const bool branch_taken_0x829bb4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x829bb4) {
            ctx->pc = 0x829BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829BB4u;
            // 0x829bb8: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829BD0u;
            goto label_829bd0;
        }
    }
    ctx->pc = 0x829BBCu;
    // 0x829bbc: 0xfee20000  sd          $v0, 0x0($s7)
    ctx->pc = 0x829bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    // 0x829bc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x829bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x829bc4: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x829bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x829bc8: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x829bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x829bcc: 0x8ea60040  lw          $a2, 0x40($s5)
    ctx->pc = 0x829bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
label_829bd0:
    // 0x829bd0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x829bd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x829bd4: 0x8ea5003c  lw          $a1, 0x3C($s5)
    ctx->pc = 0x829bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x829bd8: 0x266a0028  addiu       $t2, $s3, 0x28
    ctx->pc = 0x829bd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x829bdc: 0x8ea40038  lw          $a0, 0x38($s5)
    ctx->pc = 0x829bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x829be0: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x829be0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x829be4: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x829be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x829be8: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x829be8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x829bec: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x829becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x829bf0: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x829bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x829bf4: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x829bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x829bf8: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x829bf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x829bfc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x829bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x829c00: 0xdea50020  ld          $a1, 0x20($s5)
    ctx->pc = 0x829c00u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x829c04: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x829c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x829c08: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x829c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x829c0c: 0x8ea7002c  lw          $a3, 0x2C($s5)
    ctx->pc = 0x829c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x829c10: 0x266b0030  addiu       $t3, $s3, 0x30
    ctx->pc = 0x829c10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x829c14: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x829c14u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x829c18: 0x266c0038  addiu       $t4, $s3, 0x38
    ctx->pc = 0x829c18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x829c1c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x829c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x829c20: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x829c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x829c24: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x829c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x829c28: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x829c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x829c2c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x829c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x829c30: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x829c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x829c34: 0xfe4800a0  sd          $t0, 0xA0($s2)
    ctx->pc = 0x829c34u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 8));
    // 0x829c38: 0x11200018  beqz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x829C38u;
    {
        const bool branch_taken_0x829c38 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x829C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829C38u;
        // 0x829c3c: 0xae430098  sw          $v1, 0x98($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829c38) {
            ctx->pc = 0x829C9Cu;
            goto label_829c9c;
        }
    }
    ctx->pc = 0x829C40u;
    // 0x829c40: 0xdec20018  ld          $v0, 0x18($s6)
    ctx->pc = 0x829c40u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x829c44: 0x4430017  bgezl       $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x829C44u;
    {
        const bool branch_taken_0x829c44 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x829c44) {
            ctx->pc = 0x829C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829C44u;
            // 0x829c48: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829CA4u;
            goto label_829ca4;
        }
    }
    ctx->pc = 0x829C4Cu;
    // 0x829c4c: 0x4620015  bltzl       $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x829C4Cu;
    {
        const bool branch_taken_0x829c4c = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x829c4c) {
            ctx->pc = 0x829C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829C4Cu;
            // 0x829c50: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829CA4u;
            goto label_829ca4;
        }
    }
    ctx->pc = 0x829C54u;
    // 0x829c54: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x829c54u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x829c58: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x829c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x829c5c: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x829c5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x829c60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x829c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x829c64: 0x427f8  dsll        $a0, $a0, 31
    ctx->pc = 0x829c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 31);
    // 0x829c68: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x829c68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x829c6c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x829c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x829c70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x829c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x829c74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x829c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x829c78: 0xfe630028  sd          $v1, 0x28($s3)
    ctx->pc = 0x829c78u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 3));
    // 0x829c7c: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x829c7cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x829c80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x829c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x829c84: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x829C84u;
    {
        const bool branch_taken_0x829c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x829C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829C84u;
        // 0x829c88: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829c84) {
            ctx->pc = 0x829CA4u;
            goto label_829ca4;
        }
    }
    ctx->pc = 0x829C8Cu;
    // 0x829c8c: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x829c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x829c90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x829c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x829c94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x829C94u;
    {
        const bool branch_taken_0x829c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829C94u;
        // 0x829c98: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829c94) {
            ctx->pc = 0x829CA4u;
            goto label_829ca4;
        }
    }
    ctx->pc = 0x829C9Cu;
label_829c9c:
    // 0x829c9c: 0xdec20018  ld          $v0, 0x18($s6)
    ctx->pc = 0x829c9cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x829ca0: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x829ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
label_829ca4:
    // 0x829ca4: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x829ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x829ca8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x829ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x829cac: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x829CACu;
    {
        const bool branch_taken_0x829cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x829cac) {
            ctx->pc = 0x829CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829CACu;
            // 0x829cb0: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829CD4u;
            goto label_829cd4;
        }
    }
    ctx->pc = 0x829CB4u;
    // 0x829cb4: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x829cb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x829cb8: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x829CB8u;
    {
        const bool branch_taken_0x829cb8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x829cb8) {
            ctx->pc = 0x829CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829CB8u;
            // 0x829cbc: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829CD4u;
            goto label_829cd4;
        }
    }
    ctx->pc = 0x829CC0u;
    // 0x829cc0: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x829cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
    // 0x829cc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x829cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x829cc8: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x829cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x829ccc: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x829cccu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x829cd0: 0x8ec60040  lw          $a2, 0x40($s6)
    ctx->pc = 0x829cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
label_829cd4:
    // 0x829cd4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x829cd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x829cd8: 0x8ec5003c  lw          $a1, 0x3C($s6)
    ctx->pc = 0x829cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x829cdc: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x829cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x829ce0: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x829ce0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x829ce4: 0x8ec7002c  lw          $a3, 0x2C($s6)
    ctx->pc = 0x829ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x829ce8: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x829ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x829cec: 0x8ec40038  lw          $a0, 0x38($s6)
    ctx->pc = 0x829cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x829cf0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x829cf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x829cf4: 0x8ec30030  lw          $v1, 0x30($s6)
    ctx->pc = 0x829cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x829cf8: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x829cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x829cfc: 0xdec50020  ld          $a1, 0x20($s6)
    ctx->pc = 0x829cfcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x829d00: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x829d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x829d04: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x829d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x829d08: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x829d08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x829d0c: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x829d0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x829d10: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x829d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x829d14: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x829d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x829d18: 0xfd650000  sd          $a1, 0x0($t3)
    ctx->pc = 0x829d18u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 5));
    // 0x829d1c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x829d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x829d20: 0x8e4500f4  lw          $a1, 0xF4($s2)
    ctx->pc = 0x829d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x829d24: 0xfd820000  sd          $v0, 0x0($t4)
    ctx->pc = 0x829d24u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 2));
    // 0x829d28: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x829d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x829d2c: 0xfe4900a0  sd          $t1, 0xA0($s2)
    ctx->pc = 0x829d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 9));
    // 0x829d30: 0xae430098  sw          $v1, 0x98($s2)
    ctx->pc = 0x829d30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
    // 0x829d34: 0xde620020  ld          $v0, 0x20($s3)
    ctx->pc = 0x829d34u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x829d38: 0x8ea4005c  lw          $a0, 0x5C($s5)
    ctx->pc = 0x829d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x829d3c: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x829d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x829d40: 0xde630038  ld          $v1, 0x38($s3)
    ctx->pc = 0x829d40u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x829d44: 0xae4400e0  sw          $a0, 0xE0($s2)
    ctx->pc = 0x829d44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 4));
    // 0x829d48: 0xfe620020  sd          $v0, 0x20($s3)
    ctx->pc = 0x829d48u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 2));
    // 0x829d4c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x829d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x829d50: 0x8ea40060  lw          $a0, 0x60($s5)
    ctx->pc = 0x829d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x829d54: 0xfe630038  sd          $v1, 0x38($s3)
    ctx->pc = 0x829d54u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 3));
    // 0x829d58: 0xae4400e4  sw          $a0, 0xE4($s2)
    ctx->pc = 0x829d58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 4));
    // 0x829d5c: 0x8ea20044  lw          $v0, 0x44($s5)
    ctx->pc = 0x829d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x829d60: 0xae4200c8  sw          $v0, 0xC8($s2)
    ctx->pc = 0x829d60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 2));
    // 0x829d64: 0x8ec30048  lw          $v1, 0x48($s6)
    ctx->pc = 0x829d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
    // 0x829d68: 0xae4300cc  sw          $v1, 0xCC($s2)
    ctx->pc = 0x829d68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 3));
    // 0x829d6c: 0x8ea20050  lw          $v0, 0x50($s5)
    ctx->pc = 0x829d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x829d70: 0xae4200d4  sw          $v0, 0xD4($s2)
    ctx->pc = 0x829d70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    // 0x829d74: 0x8ec30054  lw          $v1, 0x54($s6)
    ctx->pc = 0x829d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 84)));
    // 0x829d78: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x829D78u;
    {
        const bool branch_taken_0x829d78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x829D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829D78u;
        // 0x829d7c: 0xae4300d8  sw          $v1, 0xD8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829d78) {
            ctx->pc = 0x829DA4u;
            goto label_829da4;
        }
    }
    ctx->pc = 0x829D80u;
    // 0x829d80: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x829d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x829d84: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x829d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x829d88: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x829d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x829d8c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x829D8Cu;
    {
        const bool branch_taken_0x829d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x829D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829D8Cu;
        // 0x829d90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829d8c) {
            ctx->pc = 0x829DBCu;
            goto label_829dbc;
        }
    }
    ctx->pc = 0x829D94u;
    // 0x829d94: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x829d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x829d98: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x829d98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x829d9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x829D9Cu;
    {
        const bool branch_taken_0x829d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829D9Cu;
        // 0x829da0: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x829d9c) {
            ctx->pc = 0x829DBCu;
            goto label_829dbc;
        }
    }
    ctx->pc = 0x829DA4u;
label_829da4:
    // 0x829da4: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x829da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x829da8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x829da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x829dac: 0x8e4200f8  lw          $v0, 0xF8($s2)
    ctx->pc = 0x829dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
    // 0x829db0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x829db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x829db4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x829db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x829db8: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x829db8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_829dbc:
    // 0x829dbc: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x829DBCu;
    {
        const bool branch_taken_0x829dbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x829dbc) {
            ctx->pc = 0x829DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829DBCu;
            // 0x829dc0: 0x8e830028  lw          $v1, 0x28($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829DF8u;
            goto label_829df8;
        }
    }
    ctx->pc = 0x829DC4u;
    // 0x829dc4: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x829dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x829dc8: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x829dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x829dcc: 0x8e880008  lw          $t0, 0x8($s4)
    ctx->pc = 0x829dccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x829dd0: 0x24c62d28  addiu       $a2, $a2, 0x2D28
    ctx->pc = 0x829dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11560));
    // 0x829dd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x829dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829dd8: 0xc1eb608  jal         func_7AD820
    ctx->pc = 0x829DD8u;
    SET_GPR_U32(ctx, 31, 0x829DE0u);
    ctx->pc = 0x829DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829DD8u;
    // 0x829ddc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD820u, 0x829DD8u, 0x829DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829DE0u;
label_829de0:
    // 0x829de0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x829de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829de4: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x829DE4u;
    SET_GPR_U32(ctx, 31, 0x829DECu);
    ctx->pc = 0x829DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829DE4u;
    // 0x829de8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x829DE4u, 0x829DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829DECu;
label_829dec:
    // 0x829dec: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x829DECu;
    {
        const bool branch_taken_0x829dec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x829DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829DECu;
        // 0x829df0: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829dec) {
            ctx->pc = 0x829E74u;
            goto label_829e74;
        }
    }
    ctx->pc = 0x829DF4u;
    // 0x829df4: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x829df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_829df8:
    // 0x829df8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x829df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x829dfc: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x829DFCu;
    {
        const bool branch_taken_0x829dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x829E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829DFCu;
        // 0x829e00: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829dfc) {
            ctx->pc = 0x829E74u;
            goto label_829e74;
        }
    }
    ctx->pc = 0x829E04u;
    // 0x829e04: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x829e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x829e08: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x829E08u;
    {
        const bool branch_taken_0x829e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x829e08) {
            ctx->pc = 0x829E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829E08u;
            // 0x829e0c: 0xdfbe0190  ld          $fp, 0x190($sp) (Delay Slot)
            SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829E78u;
            goto label_829e78;
        }
    }
    ctx->pc = 0x829E10u;
    // 0x829e10: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x829e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x829e14: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x829e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x829e18: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x829e18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x829e1c: 0x8e4300c4  lw          $v1, 0xC4($s2)
    ctx->pc = 0x829e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x829e20: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x829E20u;
    {
        const bool branch_taken_0x829e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x829E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829E20u;
        // 0x829e24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829e20) {
            ctx->pc = 0x829E38u;
            goto label_829e38;
        }
    }
    ctx->pc = 0x829E28u;
    // 0x829e28: 0xc20a86c  jal         func_82A1B0
    ctx->pc = 0x829E28u;
    SET_GPR_U32(ctx, 31, 0x829E30u);
    ctx->pc = 0x829E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829E28u;
    // 0x829e2c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A1B0u, 0x829E28u, 0x829E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829E30u;
label_829e30:
    // 0x829e30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x829E30u;
    {
        const bool branch_taken_0x829e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829E30u;
        // 0x829e34: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829e30) {
            ctx->pc = 0x829E44u;
            goto label_829e44;
        }
    }
    ctx->pc = 0x829E38u;
label_829e38:
    // 0x829e38: 0xc20a54c  jal         func_829530
    ctx->pc = 0x829E38u;
    SET_GPR_U32(ctx, 31, 0x829E40u);
    ctx->pc = 0x829E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829E38u;
    // 0x829e3c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829530u, 0x829E38u, 0x829E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829E40u;
label_829e40:
    // 0x829e40: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x829e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_829e44:
    // 0x829e44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x829e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x829e48: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x829e48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x829e4c: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x829e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x829e50: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x829e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x829e54: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x829E54u;
    {
        const bool branch_taken_0x829e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x829E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829E54u;
        // 0x829e58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829e54) {
            ctx->pc = 0x829E6Cu;
            goto label_829e6c;
        }
    }
    ctx->pc = 0x829E5Cu;
    // 0x829e5c: 0x8e420128  lw          $v0, 0x128($s2)
    ctx->pc = 0x829e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
    // 0x829e60: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x829e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x829e64: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x829e64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x829e68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x829e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_829e6c:
    // 0x829e6c: 0xae420834  sw          $v0, 0x834($s2)
    ctx->pc = 0x829e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 2));
    // 0x829e70: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x829e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_829e74:
    // 0x829e74: 0xdfbe0190  ld          $fp, 0x190($sp)
    ctx->pc = 0x829e74u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
label_829e78:
    // 0x829e78: 0xdfb70180  ld          $s7, 0x180($sp)
    ctx->pc = 0x829e78u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x829e7c: 0xdfb60170  ld          $s6, 0x170($sp)
    ctx->pc = 0x829e7cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x829e80: 0xdfb50160  ld          $s5, 0x160($sp)
    ctx->pc = 0x829e80u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x829e84: 0xdfb40150  ld          $s4, 0x150($sp)
    ctx->pc = 0x829e84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x829e88: 0xdfb30140  ld          $s3, 0x140($sp)
    ctx->pc = 0x829e88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x829e8c: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x829e8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x829e90: 0xdfb10120  ld          $s1, 0x120($sp)
    ctx->pc = 0x829e90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x829e94: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x829e94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x829e98: 0x3e00008  jr          $ra
    ctx->pc = 0x829E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829E98u;
        // 0x829e9c: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x829EA0u;
}
