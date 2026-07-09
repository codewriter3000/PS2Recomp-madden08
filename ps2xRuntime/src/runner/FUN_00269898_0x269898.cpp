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

// Function: FUN_00269898
// Address: 0x269898 - 0x269978
void FUN_00269898_0x269898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269898_0x269898");
#endif

    switch (ctx->pc) {
        case 0x2698d8u: goto label_2698d8;
        case 0x269908u: goto label_269908;
        case 0x26995cu: goto label_26995c;
        default: break;
    }

    ctx->pc = 0x269898u;

    // 0x269898: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x269898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26989c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x26989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2698a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2698a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2698a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2698a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2698a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2698ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2698acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2698b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2698b4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2698b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2698b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2698bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2698c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2698c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2698c4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2698c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2698c8: 0x24a5ba80  addiu       $a1, $a1, -0x4580
    ctx->pc = 0x2698c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949504));
    // 0x2698cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2698ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2698D0u;
    SET_GPR_U32(ctx, 31, 0x2698D8u);
    ctx->pc = 0x2698D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2698D0u;
    // 0x2698d4: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2698D0u, 0x2698D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2698D8u;
label_2698d8:
    // 0x2698d8: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x2698d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2698dc: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x2698dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2698e0: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2698E0u;
    {
        const bool branch_taken_0x2698e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2698E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2698E0u;
        // 0x2698e4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2698e0) {
            ctx->pc = 0x269938u;
            goto label_269938;
        }
    }
    ctx->pc = 0x2698E8u;
    // 0x2698e8: 0xa7b30004  sh          $s3, 0x4($sp)
    ctx->pc = 0x2698e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x2698ec: 0x24a5baf8  addiu       $a1, $a1, -0x4508
    ctx->pc = 0x2698ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949624));
    // 0x2698f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2698f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2698f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698f8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2698f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2698fc: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x2698fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x269900: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269900u;
    SET_GPR_U32(ctx, 31, 0x269908u);
    ctx->pc = 0x269904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269900u;
    // 0x269904: 0x27a90028  addiu       $t1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269900u, 0x269908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269908u;
label_269908:
    // 0x269908: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x269908u;
    {
        const bool branch_taken_0x269908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269908) {
            ctx->pc = 0x26990Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269908u;
            // 0x26990c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26992Cu;
            goto label_26992c;
        }
    }
    ctx->pc = 0x269910u;
    // 0x269910: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x269910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269914: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x269914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x269918: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x269918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x26991c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x26991cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x269920: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x269920u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x269924: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x269924u;
    {
        const bool branch_taken_0x269924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269924u;
        // 0x269928: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269924) {
            ctx->pc = 0x269948u;
            goto label_269948;
        }
    }
    ctx->pc = 0x26992Cu;
label_26992c:
    // 0x26992c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x26992cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x269930: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x269930u;
    {
        const bool branch_taken_0x269930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269930u;
        // 0x269934: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269930) {
            ctx->pc = 0x269948u;
            goto label_269948;
        }
    }
    ctx->pc = 0x269938u;
label_269938:
    // 0x269938: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x269938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x26993c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x26993cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x269940: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x269940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x269944: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x269944u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_269948:
    // 0x269948: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x269948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26994c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26994Cu;
    {
        const bool branch_taken_0x26994c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26994Cu;
        // 0x269950: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26994c) {
            ctx->pc = 0x269960u;
            goto label_269960;
        }
    }
    ctx->pc = 0x269954u;
    // 0x269954: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x269954u;
    SET_GPR_U32(ctx, 31, 0x26995Cu);
    ctx->pc = 0x269958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269954u;
    // 0x269958: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x269954u, 0x26995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26995Cu;
label_26995c:
    // 0x26995c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26995cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_269960:
    // 0x269960: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x269960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269964: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x269964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269968: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x269968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26996c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26996cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269970: 0x3e00008  jr          $ra
    ctx->pc = 0x269970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269970u;
        // 0x269974: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269978u;
}
