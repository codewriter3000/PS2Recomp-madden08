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

// Function: sub_001AEB60
// Address: 0x1aeb60 - 0x1af108
void sub_001AEB60_0x1aeb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEB60_0x1aeb60");
#endif

    switch (ctx->pc) {
        case 0x1aebe8u: goto label_1aebe8;
        case 0x1aef1cu: goto label_1aef1c;
        case 0x1aefb0u: goto label_1aefb0;
        case 0x1aefbcu: goto label_1aefbc;
        case 0x1aeff0u: goto label_1aeff0;
        case 0x1aeffcu: goto label_1aeffc;
        case 0x1af0b8u: goto label_1af0b8;
        default: break;
    }

    ctx->pc = 0x1aeb60u;

    // 0x1aeb60: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x1aeb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x1aeb64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1aeb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1aeb68: 0xafa5022c  sw          $a1, 0x22C($sp)
    ctx->pc = 0x1aeb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 5));
    // 0x1aeb6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1aeb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1aeb70: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x1aeb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
    // 0x1aeb74: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x1aeb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
    // 0x1aeb78: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1aeb78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb7c: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x1aeb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
    // 0x1aeb80: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x1aeb80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1aeb84: 0x7fbe0240  sq          $fp, 0x240($sp)
    ctx->pc = 0x1aeb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 30));
    // 0x1aeb88: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1aeb88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb8c: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x1aeb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
    // 0x1aeb90: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1aeb90u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb94: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x1aeb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
    // 0x1aeb98: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x1aeb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
    // 0x1aeb9c: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x1aeb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
    // 0x1aeba0: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x1aeba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
    // 0x1aeba4: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x1aeba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x1aeba8: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AEBA8u;
    {
        const bool branch_taken_0x1aeba8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEBA8u;
        // 0x1aebac: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeba8) {
            ctx->pc = 0x1AEBC4u;
            goto label_1aebc4;
        }
    }
    ctx->pc = 0x1AEBB0u;
    // 0x1aebb0: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1aebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1aebb4: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1aebb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1aebb8: 0x2452a380  addiu       $s2, $v0, -0x5C80
    ctx->pc = 0x1aebb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1aebbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEBBCu;
    {
        const bool branch_taken_0x1aebbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEBBCu;
        // 0x1aebc0: 0x2475a398  addiu       $s5, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aebbc) {
            ctx->pc = 0x1AEBD4u;
            goto label_1aebd4;
        }
    }
    ctx->pc = 0x1AEBC4u;
label_1aebc4:
    // 0x1aebc4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1aebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1aebc8: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1aebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1aebcc: 0x2452a418  addiu       $s2, $v0, -0x5BE8
    ctx->pc = 0x1aebccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1aebd0: 0x2475a430  addiu       $s5, $v1, -0x5BD0
    ctx->pc = 0x1aebd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1aebd4:
    // 0x1aebd4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aebd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aebd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aebd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aebdc: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x1aebdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    // 0x1aebe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AEBE0u;
    SET_GPR_U32(ctx, 31, 0x1AEBE8u);
    ctx->pc = 0x1AEBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEBE0u;
    // 0x1aebe4: 0x27a60220  addiu       $a2, $sp, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AEBE0u, 0x1AEBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEBE8u;
label_1aebe8:
    // 0x1aebe8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1aebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1aebec: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1aebecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x1aebf0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AEBF0u;
    {
        const bool branch_taken_0x1aebf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aebf0) {
            ctx->pc = 0x1AEBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AEBF0u;
            // 0x1aebf4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEBF8u;
            goto label_1aebf8;
        }
    }
    ctx->pc = 0x1AEBF8u;
label_1aebf8:
    // 0x1aebf8: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1aebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1aebfc: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1aebfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1aec00: 0x35ad0003  ori         $t5, $t5, 0x3
    ctx->pc = 0x1aec00u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)3);
    // 0x1aec04: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1aec04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1aec08: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1aec08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aec0c: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1aec0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1aec10: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1aec10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1aec14: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1aec14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1aec18: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1aec18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1aec1c: 0x3442a0a4  ori         $v0, $v0, 0xA0A4
    ctx->pc = 0x1aec1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41124);
    // 0x1aec20: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1aec20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1aec24: 0x34424450  ori         $v0, $v0, 0x4450
    ctx->pc = 0x1aec24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17488);
    // 0x1aec28: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1aec28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1aec2c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1aec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1aec30: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x1aec30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1aec34: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x1aec34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x1aec38: 0x24180002  addiu       $t8, $zero, 0x2
    ctx->pc = 0x1aec38u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aec3c: 0x8fab0220  lw          $t3, 0x220($sp)
    ctx->pc = 0x1aec3cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1aec40: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x1aec40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1aec44: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1aec44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1aec48: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1aec48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1aec4c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1aec4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1aec50: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1aec50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1aec54: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1aec54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1aec58: 0x34c6a69e  ori         $a2, $a2, 0xA69E
    ctx->pc = 0x1aec58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42654);
    // 0x1aec5c: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1aec5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1aec60: 0x34c65050  ori         $a2, $a2, 0x5050
    ctx->pc = 0x1aec60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
    // 0x1aec64: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1aec64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1aec68: 0x3407a6a0  ori         $a3, $zero, 0xA6A0
    ctx->pc = 0x1aec68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1aec6c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1aec6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1aec70: 0x34e798a0  ori         $a3, $a3, 0x98A0
    ctx->pc = 0x1aec70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39072);
    // 0x1aec74: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1aec74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1aec78: 0x34e7a69e  ori         $a3, $a3, 0xA69E
    ctx->pc = 0x1aec78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42654);
    // 0x1aec7c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1aec7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1aec80: 0x34e75050  ori         $a3, $a3, 0x5050
    ctx->pc = 0x1aec80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20560);
    // 0x1aec84: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x1aec84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
    // 0x1aec88: 0x27a3017c  addiu       $v1, $sp, 0x17C
    ctx->pc = 0x1aec88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1aec8c: 0xafbd0178  sw          $sp, 0x178($sp)
    ctx->pc = 0x1aec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 29));
    // 0x1aec90: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1aec90u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1aec94: 0xacb80004  sw          $t8, 0x4($a1)
    ctx->pc = 0x1aec94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 24));
    // 0x1aec98: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1aec98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1aec9c: 0xac8d0020  sw          $t5, 0x20($a0)
    ctx->pc = 0x1aec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 13));
    // 0x1aeca0: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1aeca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1aeca4: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x1aeca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x1aeca8: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1aeca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1aecac: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x1aecacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x1aecb0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1aecb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aecb4: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1aecb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1aecb8: 0x34059a82  ori         $a1, $zero, 0x9A82
    ctx->pc = 0x1aecb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1aecbc: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1aecbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1aecc0: 0x34a58aa8  ori         $a1, $a1, 0x8AA8
    ctx->pc = 0x1aecc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35496);
    // 0x1aecc4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1aecc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1aecc8: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1aecc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1aeccc: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1aecccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1aecd0: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1aecd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1aecd4: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x1aecd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
    // 0x1aecd8: 0x3c064d41  lui         $a2, 0x4D41
    ctx->pc = 0x1aecd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19777 << 16));
    // 0x1aecdc: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1aecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1aece0: 0x34c64554  ori         $a2, $a2, 0x4554
    ctx->pc = 0x1aece0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17748);
    // 0x1aece4: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x1aece4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x1aece8: 0xafa2017c  sw          $v0, 0x17C($sp)
    ctx->pc = 0x1aece8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    // 0x1aecec: 0x1631818  mult        $v1, $t3, $v1
    ctx->pc = 0x1aececu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1aecf0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1aecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1aecf4: 0xafa00180  sw          $zero, 0x180($sp)
    ctx->pc = 0x1aecf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
    // 0x1aecf8: 0x340cb282  ori         $t4, $zero, 0xB282
    ctx->pc = 0x1aecf8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1aecfc: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1aecfcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1aed00: 0x358c98a0  ori         $t4, $t4, 0x98A0
    ctx->pc = 0x1aed00u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)39072);
    // 0x1aed04: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1aed04u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1aed08: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x1aed08u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x1aed0c: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x1aed0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x1aed10: 0x358c4754  ori         $t4, $t4, 0x4754
    ctx->pc = 0x1aed10u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18260);
    // 0x1aed14: 0xad0d0020  sw          $t5, 0x20($t0)
    ctx->pc = 0x1aed14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 13));
    // 0x1aed18: 0x3c0a0002  lui         $t2, 0x2
    ctx->pc = 0x1aed18u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)2 << 16));
    // 0x1aed1c: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x1aed1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x1aed20: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x1aed20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1aed24: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1aed24u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1aed28: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1aed28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1aed2c: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x1aed2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x1aed30: 0x354a0009  ori         $t2, $t2, 0x9
    ctx->pc = 0x1aed30u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)9);
    // 0x1aed34: 0xafa80190  sw          $t0, 0x190($sp)
    ctx->pc = 0x1aed34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 8));
    // 0x1aed38: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x1aed38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aed3c: 0xafa60188  sw          $a2, 0x188($sp)
    ctx->pc = 0x1aed3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 6));
    // 0x1aed40: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x1aed40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1aed44: 0xffac0068  sd          $t4, 0x68($sp)
    ctx->pc = 0x1aed44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 12));
    // 0x1aed48: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x1aed48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1aed4c: 0xafa0018c  sw          $zero, 0x18C($sp)
    ctx->pc = 0x1aed4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 0));
    // 0x1aed50: 0x3c114449  lui         $s1, 0x4449
    ctx->pc = 0x1aed50u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
    // 0x1aed54: 0x36314750  ori         $s1, $s1, 0x4750
    ctx->pc = 0x1aed54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18256);
    // 0x1aed58: 0xac8a0020  sw          $t2, 0x20($a0)
    ctx->pc = 0x1aed58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 10));
    // 0x1aed5c: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x1aed5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1aed60: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1aed60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1aed64: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1aed64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1aed68: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1aed68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1aed6c: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1aed6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1aed70: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1aed70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1aed74: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1aed74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1aed78: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x1aed78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x1aed7c: 0x27a60118  addiu       $a2, $sp, 0x118
    ctx->pc = 0x1aed7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1aed80: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x1aed80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x1aed84: 0x27af00f0  addiu       $t7, $sp, 0xF0
    ctx->pc = 0x1aed84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1aed88: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x1aed88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
    // 0x1aed8c: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x1aed8cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed90: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x1aed90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x1aed94: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1aed94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed98: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1aed98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aed9c: 0xaced0020  sw          $t5, 0x20($a3)
    ctx->pc = 0x1aed9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 13));
    // 0x1aeda0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1aeda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1aeda4: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x1aeda4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
    // 0x1aeda8: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x1aeda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x1aedac: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1aedacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1aedb0: 0xacee0010  sw          $t6, 0x10($a3)
    ctx->pc = 0x1aedb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 14));
    // 0x1aedb4: 0xffa800b8  sd          $t0, 0xB8($sp)
    ctx->pc = 0x1aedb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 8));
    // 0x1aedb8: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x1aedb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x1aedbc: 0xafa900c8  sw          $t1, 0xC8($sp)
    ctx->pc = 0x1aedbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 9));
    // 0x1aedc0: 0xaca90010  sw          $t1, 0x10($a1)
    ctx->pc = 0x1aedc0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 9));
    // 0x1aedc4: 0xaca60018  sw          $a2, 0x18($a1)
    ctx->pc = 0x1aedc4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 6));
    // 0x1aedc8: 0x5812  mflo        $t3
    ctx->pc = 0x1aedc8u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1aedcc: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x1AEDCCu;
    {
        const bool branch_taken_0x1aedcc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDCCu;
        // 0x1aedd0: 0xacaf0008  sw          $t7, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aedcc) {
            ctx->pc = 0x1AEE00u;
            goto label_1aee00;
        }
    }
    ctx->pc = 0x1AEDD4u;
    // 0x1aedd4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1aedd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aedd8: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x1aedd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x1aeddc: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x1aeddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x1aede0: 0xaded0020  sw          $t5, 0x20($t7)
    ctx->pc = 0x1aede0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 13));
    // 0x1aede4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1aede4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1aede8: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x1aede8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    // 0x1aedec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1aedecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1aedf0: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1aedf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1aedf4: 0xadf80010  sw          $t8, 0x10($t7)
    ctx->pc = 0x1aedf4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 24));
    // 0x1aedf8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AEDF8u;
    {
        const bool branch_taken_0x1aedf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDF8u;
        // 0x1aedfc: 0xafb00108  sw          $s0, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aedf8) {
            ctx->pc = 0x1AEE20u;
            goto label_1aee20;
        }
    }
    ctx->pc = 0x1AEE00u;
label_1aee00:
    // 0x1aee00: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1aee00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aee04: 0xaded0020  sw          $t5, 0x20($t7)
    ctx->pc = 0x1aee04u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 13));
    // 0x1aee08: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1aee08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1aee0c: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x1aee0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    // 0x1aee10: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x1aee10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x1aee14: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1aee14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1aee18: 0xadee0010  sw          $t6, 0x10($t7)
    ctx->pc = 0x1aee18u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 14));
    // 0x1aee1c: 0xffa20108  sd          $v0, 0x108($sp)
    ctx->pc = 0x1aee1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 2));
label_1aee20:
    // 0x1aee20: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x1aee20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x1aee24: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1aee24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1aee28: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1aee28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aee2c: 0x34840005  ori         $a0, $a0, 0x5
    ctx->pc = 0x1aee2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x1aee30: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1aee30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1aee34: 0xae640020  sw          $a0, 0x20($s3)
    ctx->pc = 0x1aee34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 4));
    // 0x1aee38: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1aee38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1aee3c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1aee3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1aee40: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1aee40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1aee44: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1aee44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1aee48: 0xffa30120  sd          $v1, 0x120($sp)
    ctx->pc = 0x1aee48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 3));
    // 0x1aee4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1aee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aee50: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x1aee50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    // 0x1aee54: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x1aee54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee58: 0xafa50118  sw          $a1, 0x118($sp)
    ctx->pc = 0x1aee58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 5));
    // 0x1aee5c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1aee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1aee60: 0xafb10130  sw          $s1, 0x130($sp)
    ctx->pc = 0x1aee60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 17));
    // 0x1aee64: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1aee64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1aee68: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x1aee68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x1aee6c: 0x3407ae82  ori         $a3, $zero, 0xAE82
    ctx->pc = 0x1aee6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1aee70: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1aee70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1aee74: 0x34e786a0  ori         $a3, $a3, 0x86A0
    ctx->pc = 0x1aee74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34464);
    // 0x1aee78: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1aee78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1aee7c: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1aee7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1aee80: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1aee80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1aee84: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1aee84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1aee88: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1aee88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aee8c: 0x340bb282  ori         $t3, $zero, 0xB282
    ctx->pc = 0x1aee8cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1aee90: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1aee90u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1aee94: 0x356b98a0  ori         $t3, $t3, 0x98A0
    ctx->pc = 0x1aee94u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)39072);
    // 0x1aee98: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1aee98u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1aee9c: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x1aee9cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x1aeea0: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x1aeea0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x1aeea4: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x1aeea4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x1aeea8: 0xafb9019c  sw          $t9, 0x19C($sp)
    ctx->pc = 0x1aeea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 25));
    // 0x1aeeac: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x1aeeacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1aeeb0: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x1aeeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    // 0x1aeeb4: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1aeeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1aeeb8: 0xafa00198  sw          $zero, 0x198($sp)
    ctx->pc = 0x1aeeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
    // 0x1aeebc: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1aeebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1aeec0: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x1aeec0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x1aeec4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1aeec4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeec8: 0xffa70148  sd          $a3, 0x148($sp)
    ctx->pc = 0x1aeec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 7));
    // 0x1aeecc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1aeeccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1aeed0: 0xafa50140  sw          $a1, 0x140($sp)
    ctx->pc = 0x1aeed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 5));
    // 0x1aeed4: 0x27b00224  addiu       $s0, $sp, 0x224
    ctx->pc = 0x1aeed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x1aeed8: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x1aeed8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x1aeedc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1aeedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1aeee0: 0xffab0158  sd          $t3, 0x158($sp)
    ctx->pc = 0x1aeee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 11));
    // 0x1aeee4: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x1aeee4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aeee8: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x1aeee8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
    // 0x1aeeec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aeeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeef0: 0xafa301a0  sw          $v1, 0x1A0($sp)
    ctx->pc = 0x1aeef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
    // 0x1aeef4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1aeef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeef8: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x1aeef8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x1aeefc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aeefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef00: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1aef00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aef04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef08: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x1aef08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    // 0x1aef0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1aef0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef10: 0xafaa01b0  sw          $t2, 0x1B0($sp)
    ctx->pc = 0x1aef10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 10));
    // 0x1aef14: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AEF14u;
    SET_GPR_U32(ctx, 31, 0x1AEF1Cu);
    ctx->pc = 0x1AEF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF14u;
    // 0x1aef18: 0xafa001b4  sw          $zero, 0x1B4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AEF14u, 0x1AEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF1Cu;
label_1aef1c:
    // 0x1aef1c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1aef1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aef20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef24: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1AEF24u;
    {
        const bool branch_taken_0x1aef24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF24u;
        // 0x1aef28: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef24) {
            ctx->pc = 0x1AEFB0u;
            goto label_1aefb0;
        }
    }
    ctx->pc = 0x1AEF2Cu;
    // 0x1aef2c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AEF2Cu;
    {
        const bool branch_taken_0x1aef2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF2Cu;
        // 0x1aef30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef2c) {
            ctx->pc = 0x1AEF48u;
            goto label_1aef48;
        }
    }
    ctx->pc = 0x1AEF34u;
    // 0x1aef34: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1aef34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1aef38: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AEF38u;
    {
        const bool branch_taken_0x1aef38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AEF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF38u;
        // 0x1aef3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef38) {
            ctx->pc = 0x1AEF48u;
            goto label_1aef48;
        }
    }
    ctx->pc = 0x1AEF40u;
    // 0x1aef40: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AEF40u;
    {
        const bool branch_taken_0x1aef40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF40u;
        // 0x1aef44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef40) {
            ctx->pc = 0x1AEF50u;
            goto label_1aef50;
        }
    }
    ctx->pc = 0x1AEF48u;
label_1aef48:
    // 0x1aef48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1aef48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aef4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aef50:
    // 0x1aef50: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AEF50u;
    {
        const bool branch_taken_0x1aef50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF50u;
        // 0x1aef54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef50) {
            ctx->pc = 0x1AEFB4u;
            goto label_1aefb4;
        }
    }
    ctx->pc = 0x1AEF58u;
    // 0x1aef58: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x1aef58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x1aef5c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1aef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1aef60: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1aef60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1aef64: 0x34840005  ori         $a0, $a0, 0x5
    ctx->pc = 0x1aef64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x1aef68: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1aef68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aef6c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1aef6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1aef70: 0xae650010  sw          $a1, 0x10($s3)
    ctx->pc = 0x1aef70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 5));
    // 0x1aef74: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1aef74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1aef78: 0xae640020  sw          $a0, 0x20($s3)
    ctx->pc = 0x1aef78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 4));
    // 0x1aef7c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1aef7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1aef80: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1aef80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1aef84: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x1aef84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x1aef88: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1aef88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1aef8c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aef8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aef90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef94: 0xffa30120  sd          $v1, 0x120($sp)
    ctx->pc = 0x1aef94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 3));
    // 0x1aef98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aef98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef9c: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1aef9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1aefa0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1aefa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aefa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aefa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aefa8: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AEFA8u;
    SET_GPR_U32(ctx, 31, 0x1AEFB0u);
    ctx->pc = 0x1AEFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEFA8u;
    // 0x1aefac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AEFA8u, 0x1AEFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFB0u;
label_1aefb0:
    // 0x1aefb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aefb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aefb4:
    // 0x1aefb4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AEFB4u;
    SET_GPR_U32(ctx, 31, 0x1AEFBCu);
    ctx->pc = 0x1AEFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEFB4u;
    // 0x1aefb8: 0x27a50228  addiu       $a1, $sp, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AEFB4u, 0x1AEFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFBCu;
label_1aefbc:
    // 0x1aefbc: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEFBCu;
    {
        const bool branch_taken_0x1aefbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEFBCu;
        // 0x1aefc0: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aefbc) {
            ctx->pc = 0x1AEFD4u;
            goto label_1aefd4;
        }
    }
    ctx->pc = 0x1AEFC4u;
    // 0x1aefc4: 0x8fa50228  lw          $a1, 0x228($sp)
    ctx->pc = 0x1aefc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x1aefc8: 0x8fa60224  lw          $a2, 0x224($sp)
    ctx->pc = 0x1aefc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x1aefcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEFCCu;
    {
        const bool branch_taken_0x1aefcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEFCCu;
        // 0x1aefd0: 0x24e73320  addiu       $a3, $a3, 0x3320 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aefcc) {
            ctx->pc = 0x1AEFE4u;
            goto label_1aefe4;
        }
    }
    ctx->pc = 0x1AEFD4u;
label_1aefd4:
    // 0x1aefd4: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1aefd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1aefd8: 0x8fa50228  lw          $a1, 0x228($sp)
    ctx->pc = 0x1aefd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x1aefdc: 0x8fa60224  lw          $a2, 0x224($sp)
    ctx->pc = 0x1aefdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x1aefe0: 0x24e73618  addiu       $a3, $a3, 0x3618
    ctx->pc = 0x1aefe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13848));
label_1aefe4:
    // 0x1aefe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aefe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aefe8: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AEFE8u;
    SET_GPR_U32(ctx, 31, 0x1AEFF0u);
    ctx->pc = 0x1AEFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEFE8u;
    // 0x1aefec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AEFE8u, 0x1AEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFF0u;
label_1aeff0:
    // 0x1aeff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aeff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeff4: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AEFF4u;
    SET_GPR_U32(ctx, 31, 0x1AEFFCu);
    ctx->pc = 0x1AEFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEFF4u;
    // 0x1aeff8: 0x8fa40224  lw          $a0, 0x224($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AEFF4u, 0x1AEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFFCu;
label_1aeffc:
    // 0x1aeffc: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1AEFFCu;
    {
        const bool branch_taken_0x1aeffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEFFCu;
        // 0x1af000: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeffc) {
            ctx->pc = 0x1AF0D4u;
            goto label_1af0d4;
        }
    }
    ctx->pc = 0x1AF004u;
    // 0x1af004: 0x8ea2004c  lw          $v0, 0x4C($s5)
    ctx->pc = 0x1af004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
    // 0x1af008: 0x3c084957  lui         $t0, 0x4957
    ctx->pc = 0x1af008u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18775 << 16));
    // 0x1af00c: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1af00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1af010: 0x3c0b5041  lui         $t3, 0x5041
    ctx->pc = 0x1af010u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)20545 << 16));
    // 0x1af014: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x1af014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x1af018: 0x35085354  ori         $t0, $t0, 0x5354
    ctx->pc = 0x1af018u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21332);
    // 0x1af01c: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x1af01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17));
    // 0x1af020: 0x356b4350  ori         $t3, $t3, 0x4350
    ctx->pc = 0x1af020u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17232);
    // 0x1af024: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1af024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1af028: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1af028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1af02c: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x1af02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x1af030: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1af030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1af034: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1af034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1af038: 0x27ac0210  addiu       $t4, $sp, 0x210
    ctx->pc = 0x1af038u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x1af03c: 0xafa201d8  sw          $v0, 0x1D8($sp)
    ctx->pc = 0x1af03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2));
    // 0x1af040: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1af040u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af044: 0xafb101d0  sw          $s1, 0x1D0($sp)
    ctx->pc = 0x1af044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 17));
    // 0x1af048: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1af048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af04c: 0x33c9ffff  andi        $t1, $fp, 0xFFFF
    ctx->pc = 0x1af04cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x1af050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af054: 0x8ea20050  lw          $v0, 0x50($s5)
    ctx->pc = 0x1af054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1af058: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af05c: 0xafa801f8  sw          $t0, 0x1F8($sp)
    ctx->pc = 0x1af05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 8));
    // 0x1af060: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1af060u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af064: 0xafa201e8  sw          $v0, 0x1E8($sp)
    ctx->pc = 0x1af064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
    // 0x1af068: 0x27a801c0  addiu       $t0, $sp, 0x1C0
    ctx->pc = 0x1af068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1af06c: 0xafab0208  sw          $t3, 0x208($sp)
    ctx->pc = 0x1af06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 11));
    // 0x1af070: 0xafb10200  sw          $s1, 0x200($sp)
    ctx->pc = 0x1af070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 17));
    // 0x1af074: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1af074u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af078: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1af078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1af07c: 0xafb101e0  sw          $s1, 0x1E0($sp)
    ctx->pc = 0x1af07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 17));
    // 0x1af080: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x1af080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x1af084: 0xafb101f0  sw          $s1, 0x1F0($sp)
    ctx->pc = 0x1af084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 17));
    // 0x1af088: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x1af088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x1af08c: 0xad830004  sw          $v1, 0x4($t4)
    ctx->pc = 0x1af08cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 3));
    // 0x1af090: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1af090u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1af094: 0xafad0180  sw          $t5, 0x180($sp)
    ctx->pc = 0x1af094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 13));
    // 0x1af098: 0x8fa20228  lw          $v0, 0x228($sp)
    ctx->pc = 0x1af098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x1af09c: 0xafa3017c  sw          $v1, 0x17C($sp)
    ctx->pc = 0x1af09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 3));
    // 0x1af0a0: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x1af0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    // 0x1af0a4: 0xafa00210  sw          $zero, 0x210($sp)
    ctx->pc = 0x1af0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 0));
    // 0x1af0a8: 0xafa00178  sw          $zero, 0x178($sp)
    ctx->pc = 0x1af0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 0));
    // 0x1af0ac: 0xaecd0004  sw          $t5, 0x4($s6)
    ctx->pc = 0x1af0acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 13));
    // 0x1af0b0: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AF0B0u;
    SET_GPR_U32(ctx, 31, 0x1AF0B8u);
    ctx->pc = 0x1AF0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0B0u;
    // 0x1af0b4: 0xafa00184  sw          $zero, 0x184($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AF0B0u, 0x1AF0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0B8u;
label_1af0b8:
    // 0x1af0b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1af0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af0bc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF0BCu;
    {
        const bool branch_taken_0x1af0bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF0BCu;
        // 0x1af0c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af0bc) {
            ctx->pc = 0x1AF0D4u;
            goto label_1af0d4;
        }
    }
    ctx->pc = 0x1AF0C4u;
    // 0x1af0c4: 0x8fa20228  lw          $v0, 0x228($sp)
    ctx->pc = 0x1af0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x1af0c8: 0x8fa3022c  lw          $v1, 0x22C($sp)
    ctx->pc = 0x1af0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x1af0cc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1af0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1af0d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1af0d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1af0d4:
    // 0x1af0d4: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x1af0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x1af0d8: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x1af0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x1af0dc: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x1af0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x1af0e0: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x1af0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1af0e4: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x1af0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1af0e8: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x1af0e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1af0ec: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x1af0ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1af0f0: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x1af0f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1af0f4: 0x7bbe0240  lq          $fp, 0x240($sp)
    ctx->pc = 0x1af0f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1af0f8: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x1af0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1af0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF0FCu;
        // 0x1af100: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF104u;
    // 0x1af104: 0x0  nop
    ctx->pc = 0x1af104u;
    // NOP
}
