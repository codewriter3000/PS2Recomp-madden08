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

// Function: sub_004708D8
// Address: 0x4708d8 - 0x4709c8
void sub_004708D8_0x4708d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004708D8_0x4708d8");
#endif

    switch (ctx->pc) {
        case 0x470900u: goto label_470900;
        case 0x47090cu: goto label_47090c;
        case 0x470930u: goto label_470930;
        case 0x47096cu: goto label_47096c;
        case 0x4709a0u: goto label_4709a0;
        case 0x4709a8u: goto label_4709a8;
        default: break;
    }

    ctx->pc = 0x4708d8u;

    // 0x4708d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4708d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4708dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4708dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4708e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4708e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4708e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4708e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4708e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4708e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4708ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4708ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4708f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4708f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4708f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4708f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4708f8: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x4708F8u;
    SET_GPR_U32(ctx, 31, 0x470900u);
    ctx->pc = 0x4708FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4708F8u;
    // 0x4708fc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x4708F8u, 0x470900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470900u;
label_470900:
    // 0x470900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x470900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470904: 0xc11bd5a  jal         func_46F568
    ctx->pc = 0x470904u;
    SET_GPR_U32(ctx, 31, 0x47090Cu);
    ctx->pc = 0x470908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470904u;
    // 0x470908: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F568u, 0x470904u, 0x47090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47090Cu;
label_47090c:
    // 0x47090c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47090cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470910: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470914: 0x24a55bd0  addiu       $a1, $a1, 0x5BD0
    ctx->pc = 0x470914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23504));
    // 0x470918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x470918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47091c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x47091cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470920: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x470920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470924: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x470924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470928u;
    SET_GPR_U32(ctx, 31, 0x470930u);
    ctx->pc = 0x47092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470928u;
    // 0x47092c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470928u, 0x470930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470930u;
label_470930:
    // 0x470930: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x470930u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470934: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x470934u;
    {
        const bool branch_taken_0x470934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x470938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470934u;
        // 0x470938: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470934) {
            ctx->pc = 0x470944u;
            goto label_470944;
        }
    }
    ctx->pc = 0x47093Cu;
    // 0x47093c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47093Cu;
    {
        const bool branch_taken_0x47093c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x470940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47093Cu;
        // 0x470940: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47093c) {
            ctx->pc = 0x470954u;
            goto label_470954;
        }
    }
    ctx->pc = 0x470944u;
label_470944:
    // 0x470944: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x470944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x470948: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x470948u;
    {
        const bool branch_taken_0x470948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470948u;
        // 0x47094c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470948) {
            ctx->pc = 0x470970u;
            goto label_470970;
        }
    }
    ctx->pc = 0x470950u;
    // 0x470950: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_470954:
    // 0x470954: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x470954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x470958: 0x24a55c50  addiu       $a1, $a1, 0x5C50
    ctx->pc = 0x470958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23632));
    // 0x47095c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47095cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470960: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x470960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470964u;
    SET_GPR_U32(ctx, 31, 0x47096Cu);
    ctx->pc = 0x470968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470964u;
    // 0x470968: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470964u, 0x47096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47096Cu;
label_47096c:
    // 0x47096c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x47096cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_470970:
    // 0x470970: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x470970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x470974: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x470974u;
    {
        const bool branch_taken_0x470974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x470978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470974u;
        // 0x470978: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470974) {
            ctx->pc = 0x4709A0u;
            goto label_4709a0;
        }
    }
    ctx->pc = 0x47097Cu;
    // 0x47097c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47097cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470980: 0x24a55ca8  addiu       $a1, $a1, 0x5CA8
    ctx->pc = 0x470980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23720));
    // 0x470984: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x470984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470988: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x470988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47098c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x47098cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470990: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x470990u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470994: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x470994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x470998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470998u;
    SET_GPR_U32(ctx, 31, 0x4709A0u);
    ctx->pc = 0x47099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470998u;
    // 0x47099c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470998u, 0x4709A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4709A0u;
label_4709a0:
    // 0x4709a0: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x4709A0u;
    SET_GPR_U32(ctx, 31, 0x4709A8u);
    ctx->pc = 0x4709A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4709A0u;
    // 0x4709a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x4709A0u, 0x4709A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4709A8u;
label_4709a8:
    // 0x4709a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4709a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4709ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4709acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4709b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4709b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4709b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4709b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4709b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4709b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4709bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4709BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4709C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4709BCu;
        // 0x4709c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4709BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4709C4u;
    // 0x4709c4: 0x0  nop
    ctx->pc = 0x4709c4u;
    // NOP
}
