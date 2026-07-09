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

// Function: FUN_001f98f8
// Address: 0x1f98f8 - 0x1f9a20
void FUN_001f98f8_0x1f98f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f98f8_0x1f98f8");
#endif

    switch (ctx->pc) {
        case 0x1f9930u: goto label_1f9930;
        case 0x1f99bcu: goto label_1f99bc;
        case 0x1f99e4u: goto label_1f99e4;
        default: break;
    }

    ctx->pc = 0x1f98f8u;

    // 0x1f98f8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1f98f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1f98fc: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x1f98fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x1f9900: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x1f9900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x1f9904: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f9904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9908: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x1f9908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x1f990c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f990cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9910: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x1f9910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x1f9914: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1f9914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9918: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x1f9918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x1f991c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1f991cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9920: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1f9920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x1f9924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9928: 0xc07cfce  jal         func_1F3F38
    ctx->pc = 0x1F9928u;
    SET_GPR_U32(ctx, 31, 0x1F9930u);
    ctx->pc = 0x1F992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9928u;
    // 0x1f992c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3F38u, 0x1F9928u, 0x1F9930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9930u;
label_1f9930:
    // 0x1f9930: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9930u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9934: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1F9934u;
    {
        const bool branch_taken_0x1f9934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9934u;
        // 0x1f9938: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9934) {
            ctx->pc = 0x1F9A00u;
            goto label_1f9a00;
        }
    }
    ctx->pc = 0x1F993Cu;
    // 0x1f993c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1f993cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f9940: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x1f9940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1f9944: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x1f9944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1f9948: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x1f9948u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1f994c: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x1f994cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f9950: 0x27ab00c4  addiu       $t3, $sp, 0xC4
    ctx->pc = 0x1f9950u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1f9954: 0x27a300ac  addiu       $v1, $sp, 0xAC
    ctx->pc = 0x1f9954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1f9958: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x1f9958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f995c: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1f995cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f9960: 0x27ac00c8  addiu       $t4, $sp, 0xC8
    ctx->pc = 0x1f9960u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1f9964: 0x27ad00cc  addiu       $t5, $sp, 0xCC
    ctx->pc = 0x1f9964u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1f9968: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1f9968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1f996c: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1f996cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1f9970: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9974: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1f9974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1f9978: 0x24a52040  addiu       $a1, $a1, 0x2040
    ctx->pc = 0x1f9978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8256));
    // 0x1f997c: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1f997cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1f9980: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9984: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1f9984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1f9988: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f9988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f998c: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1f998cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1f9990: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x1f9990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1f9994: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f9994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f9998: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x1f9998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1f999c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f999cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f99a0: 0x27a9009c  addiu       $t1, $sp, 0x9C
    ctx->pc = 0x1f99a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1f99a4: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x1f99a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f99a8: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x1f99a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1f99ac: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1f99acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1f99b0: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1f99b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1f99b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F99B4u;
    SET_GPR_U32(ctx, 31, 0x1F99BCu);
    ctx->pc = 0x1F99B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F99B4u;
    // 0x1f99b8: 0xafb30050  sw          $s3, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F99B4u, 0x1F99BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F99BCu;
label_1f99bc:
    // 0x1f99bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f99bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f99c0: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1F99C0u;
    {
        const bool branch_taken_0x1f99c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f99c0) {
            ctx->pc = 0x1F99C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F99C0u;
            // 0x1f99c4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9A00u;
            goto label_1f9a00;
        }
    }
    ctx->pc = 0x1F99C8u;
    // 0x1f99c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f99c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f99cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f99ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f99d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f99d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f99d4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1f99d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1f99d8: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x1f99d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1f99dc: 0xc07e414  jal         func_1F9050
    ctx->pc = 0x1F99DCu;
    SET_GPR_U32(ctx, 31, 0x1F99E4u);
    ctx->pc = 0x1F99E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F99DCu;
    // 0x1f99e0: 0x27a80060  addiu       $t0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9050u, 0x1F99DCu, 0x1F99E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F99E4u;
label_1f99e4:
    // 0x1f99e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f99e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f99e8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F99E8u;
    {
        const bool branch_taken_0x1f99e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F99ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F99E8u;
        // 0x1f99ec: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f99e8) {
            ctx->pc = 0x1F9A00u;
            goto label_1f9a00;
        }
    }
    ctx->pc = 0x1F99F0u;
    // 0x1f99f0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F99F0u;
    {
        const bool branch_taken_0x1f99f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F99F0u;
        // 0x1f99f4: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f99f0) {
            ctx->pc = 0x1F9A00u;
            goto label_1f9a00;
        }
    }
    ctx->pc = 0x1F99F8u;
    // 0x1f99f8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1f99f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1f99fc: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x1f99fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_1f9a00:
    // 0x1f9a00: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f9a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a04: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x1f9a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1f9a08: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x1f9a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1f9a0c: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x1f9a0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1f9a10: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x1f9a10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f9a14: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1f9a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f9a18: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A18u;
        // 0x1f9a1c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9A20u;
}
