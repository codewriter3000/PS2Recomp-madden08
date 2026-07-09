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

// Function: FUN_006fe710
// Address: 0x6fe710 - 0x6fe778
void FUN_006fe710_0x6fe710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe710_0x6fe710");
#endif

    switch (ctx->pc) {
        case 0x6fe710u: goto label_6fe710;
        case 0x6fe714u: goto label_6fe714;
        case 0x6fe718u: goto label_6fe718;
        case 0x6fe71cu: goto label_6fe71c;
        case 0x6fe720u: goto label_6fe720;
        case 0x6fe724u: goto label_6fe724;
        case 0x6fe728u: goto label_6fe728;
        case 0x6fe72cu: goto label_6fe72c;
        case 0x6fe730u: goto label_6fe730;
        case 0x6fe734u: goto label_6fe734;
        case 0x6fe738u: goto label_6fe738;
        case 0x6fe73cu: goto label_6fe73c;
        case 0x6fe740u: goto label_6fe740;
        case 0x6fe744u: goto label_6fe744;
        case 0x6fe748u: goto label_6fe748;
        case 0x6fe74cu: goto label_6fe74c;
        case 0x6fe750u: goto label_6fe750;
        case 0x6fe754u: goto label_6fe754;
        case 0x6fe758u: goto label_6fe758;
        case 0x6fe75cu: goto label_6fe75c;
        case 0x6fe760u: goto label_6fe760;
        case 0x6fe764u: goto label_6fe764;
        case 0x6fe768u: goto label_6fe768;
        case 0x6fe76cu: goto label_6fe76c;
        case 0x6fe770u: goto label_6fe770;
        case 0x6fe774u: goto label_6fe774;
        default: break;
    }

    ctx->pc = 0x6fe710u;

label_6fe710:
    // 0x6fe710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fe710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6fe714:
    // 0x6fe714: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6fe714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fe718:
    // 0x6fe718: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6fe718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_6fe71c:
    // 0x6fe71c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fe71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6fe720:
    // 0x6fe720: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x6fe720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6fe724:
    // 0x6fe724: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe728:
    // 0x6fe728: 0xa082000d  sb          $v0, 0xD($a0)
    ctx->pc = 0x6fe728u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 2));
label_6fe72c:
    // 0x6fe72c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fe72cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe730:
    // 0x6fe730: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_6fe734:
    if (ctx->pc == 0x6FE734u) {
        ctx->pc = 0x6FE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE730u;
        // 0x6fe734: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE738u;
        goto label_6fe738;
    }
    ctx->pc = 0x6FE730u;
    {
        const bool branch_taken_0x6fe730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE730u;
        // 0x6fe734: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe730) {
            ctx->pc = 0x6FE76Cu;
            goto label_6fe76c;
        }
    }
    ctx->pc = 0x6FE738u;
label_6fe738:
    // 0x6fe738: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe73c:
    // 0x6fe73c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe740:
    // 0x6fe740: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe744:
    // 0x6fe744: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6fe744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_6fe748:
    // 0x6fe748: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6fe748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_6fe74c:
    // 0x6fe74c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6fe74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe750:
    // 0x6fe750: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6fe750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe754:
    // 0x6fe754: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe758:
    // 0x6fe758: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe75c:
    // 0x6fe75c: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6fe75cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe760:
    // 0x6fe760: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6fe760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6fe764:
    // 0x6fe764: 0x40f809  jalr        $v0
label_6fe768:
    if (ctx->pc == 0x6FE768u) {
        ctx->pc = 0x6FE76Cu;
        goto label_6fe76c;
    }
    ctx->pc = 0x6FE764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE76Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE764u, 0x6FE76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE76Cu;
label_6fe76c:
    // 0x6fe76c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fe76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe770:
    // 0x6fe770: 0x3e00008  jr          $ra
label_6fe774:
    if (ctx->pc == 0x6FE774u) {
        ctx->pc = 0x6FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE770u;
        // 0x6fe774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE778u;
        goto label_fallthrough_0x6fe770;
    }
    ctx->pc = 0x6FE770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE770u;
        // 0x6fe774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe770:
    ctx->pc = 0x6FE778u;
}
