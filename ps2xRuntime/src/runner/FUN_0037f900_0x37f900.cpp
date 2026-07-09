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

// Function: FUN_0037f900
// Address: 0x37f900 - 0x37f980
void FUN_0037f900_0x37f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f900_0x37f900");
#endif

    switch (ctx->pc) {
        case 0x37f900u: goto label_37f900;
        case 0x37f904u: goto label_37f904;
        case 0x37f908u: goto label_37f908;
        case 0x37f90cu: goto label_37f90c;
        case 0x37f910u: goto label_37f910;
        case 0x37f914u: goto label_37f914;
        case 0x37f918u: goto label_37f918;
        case 0x37f91cu: goto label_37f91c;
        case 0x37f920u: goto label_37f920;
        case 0x37f924u: goto label_37f924;
        case 0x37f928u: goto label_37f928;
        case 0x37f92cu: goto label_37f92c;
        case 0x37f930u: goto label_37f930;
        case 0x37f934u: goto label_37f934;
        case 0x37f938u: goto label_37f938;
        case 0x37f93cu: goto label_37f93c;
        case 0x37f940u: goto label_37f940;
        case 0x37f944u: goto label_37f944;
        case 0x37f948u: goto label_37f948;
        case 0x37f94cu: goto label_37f94c;
        case 0x37f950u: goto label_37f950;
        case 0x37f954u: goto label_37f954;
        case 0x37f958u: goto label_37f958;
        case 0x37f95cu: goto label_37f95c;
        case 0x37f960u: goto label_37f960;
        case 0x37f964u: goto label_37f964;
        case 0x37f968u: goto label_37f968;
        case 0x37f96cu: goto label_37f96c;
        case 0x37f970u: goto label_37f970;
        case 0x37f974u: goto label_37f974;
        case 0x37f978u: goto label_37f978;
        case 0x37f97cu: goto label_37f97c;
        default: break;
    }

    ctx->pc = 0x37f900u;

label_37f900:
    // 0x37f900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37f904:
    // 0x37f904: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37f908:
    // 0x37f908: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37f90c:
    // 0x37f90c: 0x2442efb8  addiu       $v0, $v0, -0x1048
    ctx->pc = 0x37f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963128));
label_37f910:
    // 0x37f910: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37f910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f914:
    // 0x37f914: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37f918:
    // 0x37f918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f91c:
    // 0x37f91c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37f91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f920:
    // 0x37f920: 0xc117170  jal         func_45C5C0
label_37f924:
    if (ctx->pc == 0x37F924u) {
        ctx->pc = 0x37F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F920u;
        // 0x37f924: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F928u;
        goto label_37f928;
    }
    ctx->pc = 0x37F920u;
    SET_GPR_U32(ctx, 31, 0x37F928u);
    ctx->pc = 0x37F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F920u;
    // 0x37f924: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F920u, 0x37F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F928u;
label_37f928:
    // 0x37f928: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37f928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37f92c:
    // 0x37f92c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x37f92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37f930:
    // 0x37f930: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37f930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37f934:
    // 0x37f934: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x37f934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37f938:
    // 0x37f938: 0xc0f809  jalr        $a2
label_37f93c:
    if (ctx->pc == 0x37F93Cu) {
        ctx->pc = 0x37F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F938u;
        // 0x37f93c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F940u;
        goto label_37f940;
    }
    ctx->pc = 0x37F938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37F940u);
        ctx->pc = 0x37F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F938u;
        // 0x37f93c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F938u, 0x37F940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F940u;
label_37f940:
    // 0x37f940: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x37f940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_37f944:
    // 0x37f944: 0xc0e5a2e  jal         func_3968B8
label_37f948:
    if (ctx->pc == 0x37F948u) {
        ctx->pc = 0x37F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F944u;
        // 0x37f948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F94Cu;
        goto label_37f94c;
    }
    ctx->pc = 0x37F944u;
    SET_GPR_U32(ctx, 31, 0x37F94Cu);
    ctx->pc = 0x37F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F944u;
    // 0x37f948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3968B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3968B8u, 0x37F944u, 0x37F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F94Cu;
label_37f94c:
    // 0x37f94c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f950:
    // 0x37f950: 0xc115cda  jal         func_457368
label_37f954:
    if (ctx->pc == 0x37F954u) {
        ctx->pc = 0x37F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F950u;
        // 0x37f954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F958u;
        goto label_37f958;
    }
    ctx->pc = 0x37F950u;
    SET_GPR_U32(ctx, 31, 0x37F958u);
    ctx->pc = 0x37F954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F950u;
    // 0x37f954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37F950u, 0x37F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F958u;
label_37f958:
    // 0x37f958: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37f958u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_37f95c:
    // 0x37f95c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_37f960:
    if (ctx->pc == 0x37F960u) {
        ctx->pc = 0x37F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F95Cu;
        // 0x37f960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F964u;
        goto label_37f964;
    }
    ctx->pc = 0x37F95Cu;
    {
        const bool branch_taken_0x37f95c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F95Cu;
        // 0x37f960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f95c) {
            ctx->pc = 0x37F970u;
            goto label_37f970;
        }
    }
    ctx->pc = 0x37F964u;
label_37f964:
    // 0x37f964: 0xc115cfa  jal         func_4573E8
label_37f968:
    if (ctx->pc == 0x37F968u) {
        ctx->pc = 0x37F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F964u;
        // 0x37f968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F96Cu;
        goto label_37f96c;
    }
    ctx->pc = 0x37F964u;
    SET_GPR_U32(ctx, 31, 0x37F96Cu);
    ctx->pc = 0x37F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F964u;
    // 0x37f968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37F964u, 0x37F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F96Cu;
label_37f96c:
    // 0x37f96c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37f96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f970:
    // 0x37f970: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37f970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f974:
    // 0x37f974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f978:
    // 0x37f978: 0x3e00008  jr          $ra
label_37f97c:
    if (ctx->pc == 0x37F97Cu) {
        ctx->pc = 0x37F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F978u;
        // 0x37f97c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F980u;
        goto label_fallthrough_0x37f978;
    }
    ctx->pc = 0x37F978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F978u;
        // 0x37f97c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37f978:
    ctx->pc = 0x37F980u;
}
